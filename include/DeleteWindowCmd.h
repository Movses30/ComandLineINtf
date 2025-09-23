#ifndef DELETEWINDOWCMD_H
#define DELETEWINDOWCMD_H

#include "Cmd.h"
#include <vector>
#include <string>
#include "Window.h"

class DeleteWindowCmd : public Cmd 
{

private:
    ILWindowElement* m_DeletedWindow;
    bool m_bHasStoredWindow;
public:
    DeleteWindowCmd() : m_bHasStoredWindow(false) {}
    void execute(const std::vector<std::string>& args) override;
    void undo() override;
    Cmd* clone() const override;

};

#endif // DELETEWINDOWCMD_H
