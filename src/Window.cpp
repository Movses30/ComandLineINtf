#include "Window.h"
#include <stdexcept>
#include <iostream>

Window::Window(){};
Window::Window(const std::string& id, const std::string& type, 
               int rowCount, int colCount,
               const std::string& parentId, int row, int col,
               const std::string& text)
    : m_sId(id)
    , m_sType(type)
    , m_RowCount(rowCount)
    , m_ColCount(colCount)
    , m_sParentId(parentId)
    , m_Row(row)
    , m_Col(col)
    , m_sText(text) 
{
    std::cout << " Call Constructor Window" << std::endl;
}

const std::string& Window::getId() const 
{
    return m_sId; 
}

const std::string&  Window::getParentId() const 
{ 
    return m_sParentId; 
}

int Window::getRowCount() const 
{
    return m_RowCount; 
}

int Window::getColCount() const 
{ 
    return m_ColCount;
}

int Window::getRow() const 
{ 
    return m_Row;
}

int Window::getCol() const 
{ 
    return m_Col; 
}
nlohmann::json Window::toJson() const {
    nlohmann::json j;
    j["id"] = m_sId;
    j["type"] = m_sType;
    j["rowCount"] = m_RowCount;
    j["colCount"] = m_ColCount;
    j["parentId"] = m_sParentId;
    j["row"] = m_Row;
    j["col"] = m_Col;
    j["text"] = m_sText;
    return j;
}

Window* Window::fromJson(const nlohmann::json& j) {
    Window* pWindow=  new Window();
    pWindow->m_sId = j["id"];
    pWindow->m_sType = j["type"];
    pWindow->m_RowCount = j["rowCount"];
    pWindow->m_ColCount = j["colCount"];
    pWindow->m_sParentId = j["parentId"];
    pWindow->m_Row = j["row"];
    pWindow->m_Col = j["col"];
    pWindow->m_sText = j["text"];
    return pWindow;
};
