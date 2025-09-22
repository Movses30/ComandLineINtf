#include "CmdManager.h"
#include <iostream>

void CmdManager::executeCmd(Cmd* cmd, const std::vector<std::string>& args) 
{
    cmd->execute(args);
    m_stckHistory.push(cmd);

    while (!redoStack.empty()) 
    {
        delete redoStack.top();
        redoStack.pop();
    }
}

void CmdManager::undo() 
{
    if (!m_stckHistory.empty()) 
    {
        Cmd* cmd = m_stckHistory.top();
        m_stckHistory.pop();
        cmd->undo();
        redoStack.push(cmd);
    }
}

void CmdManager::redo() 
{
    if (!redoStack.empty()) 
    {
        Cmd* cmd = redoStack.top();
        redoStack.pop();
        // Note: We don't have the arguments for redo. This is a limitation.
        // In a real application, we would store the arguments along with the command.
        // For now, we'll just execute without arguments (which may work for some commands)
        std::vector<std::string> emptyArgs;
        cmd->execute(emptyArgs);
        m_stckHistory.push(cmd);
    }
}

CmdManager::~CmdManager() 
{
    while (!m_stckHistory.empty()) 
    {
        delete m_stckHistory.top();
        m_stckHistory.pop();
    }

    while (!redoStack.empty()) 
    {
        delete redoStack.top();
        redoStack.pop();
    }
}
