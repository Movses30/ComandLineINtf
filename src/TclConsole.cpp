#include "TclConsole.h"
#include <iostream>
#include <sstream>
#include <vector>

TclConsole::TclConsole(CmdManager* manager, CmdFactory* factory)
    : m_pCmdManager(manager)
    , m_pCmdFactory(factory) 
{
    std::cout << " Call Constructor TclConsole\n" << std::endl;
}

void TclConsole::parseCommand(const std::string& input) 
{
    std::cout << " input \t "<< input << std::endl;// add_window 1 2 3
    std::vector<std::string> tokens;
    std::istringstream iss(input);
    std::string token;
    
    while (iss >> token) 
    {
        tokens.push_back(token);
    }
    
    if (tokens.empty()) 
    {
        return;
    }
    
    std::string commandName = tokens[0];
    std::vector<std::string> args(tokens.begin() + 1, tokens.end());
    
    Cmd* cmd = m_pCmdFactory->CreateCmd(commandName);// args  cmd mas sarci8 
    if (cmd) 
    {
        try 
        {
            m_pCmdManager->executeCmd(cmd, args);
        } 
        catch (const std::exception& e) 
        {
            std::cout << "Error: " << e.what() << std::endl;
            delete cmd;
        }
    } 
    else 
    {
        std::cout << "Unknown command: " << commandName << std::endl;
    }
}
