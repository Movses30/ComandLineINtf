#ifndef PROJECTMANAGER_H
#define PROJECTMANAGER_H

#include "Window.h"
#include <map>
#include <vector>
#include <nlohmann/json.hpp>

class ProjectManager 
{
private:
    std::map<std::string, Window*> m_mWindowsObj;

public:
    bool addWindow(Window* window);
    bool removeWindow(const std::string& id);
    Window* getWindow(const std::string& id);
    std::vector<Window*> getAllWindows() const;

    nlohmann::json toJson() const;
    void fromJson(const nlohmann::json& j);

    void clear();
};

#endif // PROJECTMANAGER_H

