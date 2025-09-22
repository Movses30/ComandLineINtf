#ifndef ADDTABLECMD_H
#define ADDTABLECMD_H

#include "Cmd.h"
#include <string>
#include <vector>

class AddTableCmd : public Cmd 
{
private:
    std::string m_sLastAddedId;
    
public:
    void execute(const std::vector<std::string>& args) override;
    void undo() override;
    Cmd* clone() const override;
};

#endif // ADDTABLECMD_H
