#include "LoadJsonCmd.h"
#include "nlohmann/json.hpp"
#include "ProjectManager.h"
#include <iostream>
#include <fstream>
#include <stdexcept>

extern ProjectManager projectManager;

void LoadJsonCmd::execute(const std::vector<std::string>& args) 
{
    if (args.size() < 1) {
        throw std::runtime_error("Usage: load_from_json <file_path>");
    }
    
    // Store the current state for undo
    m_jPreviousState = projectManager.toJson();
    
    std::ifstream file(args[0]);
    if (!file.is_open()) 
    {
        throw std::runtime_error("Cannot open file: " + args[0]);
    }
    
    nlohmann::json j;
    file >> j;
    file.close();
    
    projectManager.fromJson(j);
    
    std::cout << "Project loaded from: " << args[0] << std::endl;
}

void LoadJsonCmd::undo() 
{
    projectManager.fromJson(m_jPreviousState);
    std::cout << "Undid load_from_json: restored previous state." << std::endl;
}

Cmd* LoadJsonCmd::clone() const 
{
    return new LoadJsonCmd(*this);
}
