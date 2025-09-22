#ifndef CMDMANAGER_H
#define CMDMANAGER_H

#include <stack>
#include <vector>
#include <string>
#include "Cmd.h"

class CmdManager 
{
    std::stack<Cmd*> m_stckHistory;//m_stckHistory
    std::stack<Cmd*> redoStack;
public:
    void executeCmd(Cmd* cmd, const std::vector<std::string>& args);
    void undo();
    void redo();
    ~CmdManager();
};

#endif // CMDMANAGER_H
