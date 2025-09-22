#include "SaveJsonCmd.h"
#include "ProjectManager.h"
#include <iostream>
#include <fstream>
#include <stdexcept>

extern ProjectManager projectManager;

void SaveJsonCmd::execute(const std::vector<std::string>& args) 
{
    if (args.size() < 1) {
        throw std::runtime_error("Usage: save_as_json <file_path>");
    }
    
    std::ofstream file(args[0]);
    if (!file.is_open()) {
        throw std::runtime_error("Cannot open file: " + args[0]);
    }
    
    auto j = projectManager.toJson();
    file << j.dump(4);
    file.close();
    
    std::cout << "Project saved to: " << args[0] << std::endl;
}

void SaveJsonCmd::undo() 
{
    // This command is not undoable by itself, but the load command would be
    std::cout << "Undo for save_as_json does nothing." << std::endl;
}

Cmd* SaveJsonCmd::clone() const 
{
    return new SaveJsonCmd(*this);
}
