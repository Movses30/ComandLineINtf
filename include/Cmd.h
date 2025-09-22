// Update Cmd.h to include parameter handling
#ifndef CMD_H
#define CMD_H

#include <vector>
#include <string>

class Cmd 

{
public:

    virtual void execute(const std::vector<std::string>& args) = 0;
    virtual void undo() = 0;
    virtual Cmd* clone() const = 0;
    virtual ~Cmd() {}

};

#endif // CMD_H
