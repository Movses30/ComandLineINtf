#include "AddButtonCmd.h"

#include "ProjectManager.h"
#include <iostream>
#include "RuntimeInfo.h"
#include <stdexcept>

extern ProjectManager projectManager;

void AddButtonCmd::execute(const std::vector<std::string>& args)
{
    if (args.size() < 6) 
    {
        throw RuntimeInfo("Usage: add_button <id> <text> <parentWindowId> <row> <col>");
    }

    Window*  pButton = new Window(args[0]
                  , "button"
                  , 1
                  , args[1].length()
                  , args[2]
                  , std::stoi(args[3])
                  , std::stoi(args[4])
                  , args[1]);

    if (!projectManager.addWindow(pButton)) 
    {
        throw std::runtime_error("Button with ID " + args[0] + " already exists");
    }

    m_sLastAddedId = args[0];
    std::cout << "Added button Button : " << args[0] << std::endl;
}

void AddButtonCmd::undo()
{
    if (!m_sLastAddedId.empty()) 
    {
        projectManager.removeWindow(m_sLastAddedId);
        std::cout << "Undid add_button: removed Button  " << m_sLastAddedId << std::endl;
        m_sLastAddedId.clear();
    }
}

Cmd* AddButtonCmd::clone() const
{
    return new AddButtonCmd(*this);
}
