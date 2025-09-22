#ifndef TCLCONSOLE_H
#define TCLCONSOLE_H

#include <string>
#include "CmdManager.h"
#include "CmdFactory.h"

class TclConsole 
{

    CmdManager* m_pCmdManager;
    CmdFactory* m_pCmdFactory;
public:
    TclConsole(CmdManager* manager, CmdFactory* factory);
    void parseCommand(const std::string& input);

};

#endif // TCLCONSOLE_H
