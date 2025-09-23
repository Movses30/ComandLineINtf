#include "AddTextCmd.h"
#include "ProjectManager.h"
#include <iostream>
#include <stdexcept>

extern ProjectManager projectManager;

void AddTextCmd::execute(const std::vector<std::string>& args) 
{
    if (args.size() < 5) 
    {
        throw std::runtime_error("Usage: add_text <id> <text> <parentWindowId> <row> <col>");
    }
    
    // Create a text window
    ILWindowElement* pText =  new  Window(args[0]
                  , "text"
                  , 1 
                  , args[1].length()
                  , args[2]
                  , std::stoi(args[3])
                  , std::stoi(args[4])
                  , args[1]);
    
    if (!projectManager.addWindow(pText)) {
        throw std::runtime_error("pText with ID " + args[0] + " already exists");
    }
    
    m_sLastAddedId = args[0];
    std::cout << "Added text pText: " << args[0] << std::endl;
}

void AddTextCmd::undo() 
{
    if (!m_sLastAddedId.empty()) {
        projectManager.removeWindow(m_sLastAddedId);
        std::cout << "Undid add_text: removed pText " << m_sLastAddedId << std::endl;
        m_sLastAddedId.clear();
    }
}

Cmd* AddTextCmd::clone() const 
{
    return new AddTextCmd(*this);
}
