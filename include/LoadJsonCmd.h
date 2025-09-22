#ifndef LOADJSONCMD_H
#define LOADJSONCMD_H

#include "Cmd.h"
#include <vector>
#include <string>
#include <nlohmann/json.hpp>

class LoadJsonCmd : public Cmd 
{

private:
    nlohmann::json m_jPreviousState;
public:
    void execute(const std::vector<std::string>& args) override;
    void undo() override;
    Cmd* clone() const override;

};

#endif // LOADJSONCMD_H
