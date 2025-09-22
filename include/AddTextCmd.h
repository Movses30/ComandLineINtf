#ifndef ADDTEXTCMD_H
#define ADDTEXTCMD_H

#include "Cmd.h"
#include <string>
#include <vector>

class AddTextCmd : public Cmd 
{
private:
    std::string m_sLastAddedId;
public:
    void execute(const std::vector<std::string>& args) override;
    void undo() override;
    Cmd* clone() const override;
};

#endif // ADDTEXTCMD_H
