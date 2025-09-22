#ifndef CMDFACTORY_H
#define CMDFACTORY_H

#include <map>
#include <string>
#include "Cmd.h"

class CmdFactory 
{
private:
    std::map<std::string, Cmd*> m_mRegistry;
    
public:
    CmdFactory();
    void registerCmd(const std::string& name, Cmd* prototype);
    Cmd* CreateCmd(const std::string& name);
    ~CmdFactory();

};

#endif // CMDFACTORY_H
