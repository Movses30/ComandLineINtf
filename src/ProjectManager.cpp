#include "ProjectManager.h"
#include <stdexcept>

bool ProjectManager::addWindow(ILWindowElement* windowEl)
{
    Window* pWindow = dynamic_cast<Window*>(windowEl);
    if (m_mWindowsObj.find(pWindow->getId()) != m_mWindowsObj.end())
    {
        return false; // Window with this ID already exists
    }
    m_mWindowsObj[pWindow->getId()] = windowEl;
    return true;
}

bool ProjectManager::removeWindow(const std::string& id)
{
    return m_mWindowsObj.erase(id) > 0;
}

ILWindowElement* ProjectManager::getWindow(const std::string& id)
{
    auto it = m_mWindowsObj.find(id);
    if (it == m_mWindowsObj.end())
    {
        return new Window(); // or nullptr if preferred
    }
    return it->second;
}

std::vector<ILWindowElement*> ProjectManager::getAllWindows() const
{
    std::vector<ILWindowElement*> result;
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
        ILWindowElement* window = Window::fromJson(item);
        addWindow(window);
    }
}

void ProjectManager::clear()
{
    m_mWindowsObj.clear();
}

