#ifndef ADDWINDOWCMD_H
#define ADDWINDOWCMD_H

#include "Cmd.h"
#include <vector>
#include <string>

class AddWindowCmd : public Cmd 
{

private:
    std::string m_sLastAddedId;

public:
    void execute(const std::vector<std::string>& args) override;
    void undo() override;
    Cmd* clone() const override;

};

#endif // ADDWINDOWCMD_H
