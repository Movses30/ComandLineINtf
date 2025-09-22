#include "ProjectManager.h"
#include <stdexcept>

bool ProjectManager::addWindow(Window* window)
{
    if (m_mWindowsObj.find(window->m_sId) != m_mWindowsObj.end())
    {
        return false; // Window with this ID already exists
    }
    m_mWindowsObj[window->m_sId] = window;
    return true;
}

bool ProjectManager::removeWindow(const std::string& id)
{
    return m_mWindowsObj.erase(id) > 0;
}

Window* ProjectManager::getWindow(const std::string& id)
{
    auto it = m_mWindowsObj.find(id);
    if (it == m_mWindowsObj.end())
    {
        return new Window(); // or nullptr if preferred
    }
    return it->second;
}

std::vector<Window*> ProjectManager::getAllWindows() const
{
    std::vector<Window*> result;
    for (const auto& pair : m_mWindowsObj)
        result.push_back(pair.second);
    return result;
}

nlohmann::json ProjectManager::toJson() const
{
    nlohmann::json j = nlohmann::json::array();
    for (const auto& pair : m_mWindowsObj)
    {
        j.push_back(pair.second->toJson());
    }
    return j;
}

void ProjectManager::fromJson(const nlohmann::json& j)
{
    clear();
    for (const auto& item : j)
    {
        Window* window = Window::fromJson(item);
        addWindow(window);
    }
}

void ProjectManager::clear()
{
    m_mWindowsObj.clear();
}

