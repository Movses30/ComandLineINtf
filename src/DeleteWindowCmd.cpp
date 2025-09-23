#include "DeleteWindowCmd.h"
#include "Window.h"
#include "ProjectManager.h"
#include <iostream>
#include <stdexcept>

extern ProjectManager projectManager;

void DeleteWindowCmd::execute(const std::vector<std::string>& args) 
{
    if (args.size() < 1) 
    {
        throw std::runtime_error("Usage: delete_window <id>");
    }
    
    ILWindowElement* pWindow = projectManager.getWindow(args[0]);
    if (pWindow == nullptr) 
    {
        throw std::runtime_error("Window with ID " + args[0] + " not found");
    }
    
    m_DeletedWindow = NULL;
    m_bHasStoredWindow = true;
    
    projectManager.removeWindow(args[0]);
    std::cout << "Deleted window: " << args[0] << std::endl;
}

void DeleteWindowCmd::undo() 
{
    if (m_bHasStoredWindow) 
    {
        projectManager.addWindow(m_DeletedWindow);
        std::cout << "Undid delete_window: restored window " << m_DeletedWindow<< std::endl;
        m_bHasStoredWindow = false;
    }
}

Cmd* DeleteWindowCmd::clone() const 
{
    return new DeleteWindowCmd(*this);
}
