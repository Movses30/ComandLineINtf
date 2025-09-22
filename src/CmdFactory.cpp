// CmdFactory.cpp
#include "CmdFactory.h"
#include "AddTextCmd.h"
#include "AddWindowCmd.h"
#include "DeleteWindowCmd.h"
#include "AddTableCmd.h"
#include "AddButtonCmd.h"

#include "SaveJsonCmd.h"
#include "LoadJsonCmd.h"

void CmdFactory::registerCmd(const std::string& name, Cmd* prototype) 
{
    m_mRegistry[name] = prototype;
}

Cmd* CmdFactory::CreateCmd(const std::string& name) 
{
    if (m_mRegistry.find(name) != m_mRegistry.end()) 
    {
        return m_mRegistry[name]->clone();
    }
    return nullptr;
}

CmdFactory::CmdFactory() 
{
    registerCmd("add_text", new AddTextCmd());
    registerCmd("add_window", new AddWindowCmd());
    registerCmd("delete_window", new DeleteWindowCmd());
    registerCmd("add_table", new AddTableCmd());
    registerCmd("add_button", new AddButtonCmd());
    registerCmd("save_as_json", new SaveJsonCmd());
    registerCmd("load_from_json", new LoadJsonCmd());
}

CmdFactory::~CmdFactory() 
{
    for (auto& pair : m_mRegistry) 
    {
        delete pair.second;
    }
}
