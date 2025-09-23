#ifndef PROJECTMANAGER_H
#define PROJECTMANAGER_H

#include "Window.h"
#include <map>
#include <vector>
#include <nlohmann/json.hpp>

class ProjectManager 
{
private:
    std::map<std::string, ILWindowElement*> m_mWindowsObj;
    std::vector<ILWindowElement*>     m_pVecILWindowElement;

public:
    bool addWindow(ILWindowElement* window);
    bool removeWindow(const std::string& id);
    ILWindowElement* getWindow(const std::string& id);
    std::vector<ILWindowElement*> getAllWindows() const;

    nlohmann::json toJson() const;
    void fromJson(const nlohmann::json& j);

    void clear();
};

#endif // PROJECTMANAGER_H

