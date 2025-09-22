#include "AddWindowCmd.h"
#include "ProjectManager.h"
#include <iostream>
#include <stdexcept>

extern ProjectManager projectManager;

void AddWindowCmd::execute(const std::vector<std::string>& args) 
{
    if (args.size() < 3) 
    {
        throw std::runtime_error("Usage: add_window <id> <rowCount> <colCount> [parentWindowId=-1] [row=-1] [col=-1]");
    }
    
    std::string parentId = (args.size() > 3) ? args[3] : "";
    int row = (args.size() > 4) ? std::stoi(args[4]) : -1;
    int col = (args.size() > 5) ? std::stoi(args[5]) : -1;
    
    Window* pWindow = new Window(args[0]
                  , "window"
                  , std::stoi(args[1])
                  , std::stoi(args[2])
                  , parentId
                  , row, col);
    
    if (!projectManager.addWindow(pWindow)) 
    {
        throw std::runtime_error("Window with ID " + args[0] + " already exists");
    }
    
    m_sLastAddedId = args[0];
    std::cout << "Added window: " << args[0] << std::endl;
}

void AddWindowCmd::undo() 
{
    if (!m_sLastAddedId.empty()) {
        projectManager.removeWindow(m_sLastAddedId);
        std::cout << "Undid add_window: removed window " << m_sLastAddedId << std::endl;
        m_sLastAddedId.clear();
    }
}

Cmd* AddWindowCmd::clone() const 
{
    return new AddWindowCmd(*this);
}
