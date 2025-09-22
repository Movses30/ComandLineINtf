#ifndef ADDBUTTONCMD_H
#define ADDBUTTONCMD_H

#include "Cmd.h"
#include <vector>
#include <string>

class AddButtonCmd : public Cmd 
{
private:
    std::string m_sLastAddedId;
public:
    void execute(const std::vector<std::string>& args) override;
    void undo() override;
    Cmd* clone() const override;
};

#endif // ADDBUTTONCMD_H
