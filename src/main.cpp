#include "CmdManager.h"
#include "CmdFactory.h"
#include "TclConsole.h"
#include "AddTextCmd.h"
#include "AddWindowCmd.h"
#include "DeleteWindowCmd.h"
#include "AddTableCmd.h"
#include "AddButtonCmd.h"
#include "SaveJsonCmd.h"
#include "LoadJsonCmd.h"
#include "ProjectManager.h"
#include <iostream>
#include "RuntimeInfo.h"

// Global project manager
ProjectManager projectManager;

int main() {
    CmdManager manager;
    CmdFactory factory;

    // Create console
    TclConsole console(&manager, &factory);
//    std::cout << "add_window <id> <rowCount> <colCount> [parentWindowId=-1] [row=-1] [col=-1] \nadd_text <id> <text> <parentWindowId> <row> <col>\nadd_table <id> <rowCount> <colCount> <parentWindowId> <row> <col>\nadd_button <id> <text> <parentWindowId> <row> <col>"<< std::endl;


    std::string input;
    while (true) 
    {
        std::cout << ">> Enter the command:\t";
        std::getline(std::cin, input);
        if (input == "exit") 
        {
            break;
        }
        console.parseCommand(input);
    }
    std::vector<ILWindowElement*>  pvWindows = projectManager.getAllWindows();
    for(auto  vobj : pvWindows)
    {
        std::cout << " vobj \n "<<vobj<< std::endl;
        delete vobj;
    }

    return 0;
}
