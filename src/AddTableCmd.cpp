#include "AddTableCmd.h"
#include "TableWindow.h"

#include "ProjectManager.h"
#include <iostream>
#include <stdexcept>

extern ProjectManager projectManager;

void AddTableCmd::execute(const std::vector<std::string>& args) 
{
    if (args.size() < 6) 
    {
        throw std::runtime_error("Usage: add_table <id> <rowCount> <colCount> <parentWindowId> <row> <col>");
    }
    
    ILWindowElement* pTable = new TableWindow( args[0]
                   , "table"
                   , std::stoi(args[1])
                   , std::stoi(args[2])
                   , args[3]
                   , std::stoi(args[4])
                   , std::stoi(args[5]));
    
    if (!projectManager.addWindow(pTable)) 
    {
        throw std::runtime_error("Window with ID " + args[0] + " already exists");
    }
    
    m_sLastAddedId = args[0];
    std::cout << "Added table window: " << args[0] << std::endl;
}

void AddTableCmd::undo() 
{
    if (!m_sLastAddedId.empty()) 
    {
        projectManager.removeWindow(m_sLastAddedId);
        std::cout << "Undid add_table: removed window " << m_sLastAddedId << std::endl;
        m_sLastAddedId.clear();
    }
}

Cmd* AddTableCmd::clone() const 
{
    return new AddTableCmd(*this);
}
