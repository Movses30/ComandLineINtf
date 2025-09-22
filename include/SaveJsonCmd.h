// SaveJsonCmd.h
#ifndef SAVEJSONCMD_H
#define SAVEJSONCMD_H

#include "Cmd.h"
#include <string>
#include <vector>

class SaveJsonCmd : public Cmd 
{

public:
    void execute(const std::vector<std::string>& args) override;
    void undo() override;
    Cmd* clone() const override;

};

#endif // SAVEJSONCMD_H
