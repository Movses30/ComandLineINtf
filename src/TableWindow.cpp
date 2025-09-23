#include "TableWindow.h"

#include <stdexcept>
#include <utility>

using nlohmann::json;

// ---------------------- TableWindow ----------------------

TableWindow::TableWindow()
    : m_sId()
    , m_sType("table")         // default type hint
    , m_RowCount(0)
    , m_ColCount(0)
    , m_sParentId()
    , m_Row(-1)
    , m_Col(-1)
    , m_sText()
{
}

TableWindow::TableWindow(const std::string& m_sId,
                         const std::string& type,
                         int rowCount,
                         int colCount,
                         const std::string& parentId,
                         int row,
                         int col,
                         const std::string& text)
    : m_sId(m_sId)
    , m_sType(type)
    , m_RowCount(rowCount)
    , m_ColCount(colCount)
    , m_sParentId(parentId)
    , m_Row(row)
    , m_Col(col)
    , m_sText(text)
{
}

json TableWindow::toJson() const {
    json j;
    j["id"]        = m_sId;
    j["type"]      = m_sType;
    j["rowCount"]  = m_RowCount;
    j["colCount"]  = m_ColCount;
    j["parentId"]  = m_sParentId;
    j["row"]       = m_Row;
    j["col"]       = m_Col;
    j["text"]      = m_sText;
    return j;
}

TableWindow* TableWindow::fromJson(const nlohmann::json& j) 
{
    TableWindow* pTableWindow =  new TableWindow();
    pTableWindow->m_sId = j["id"];
    pTableWindow->m_sType = j["type"];
    pTableWindow->m_RowCount = j["rowCount"];
    pTableWindow->m_ColCount = j["colCount"];
    pTableWindow->m_sParentId = j["parentId"];
    pTableWindow->m_Row = j["row"];
    pTableWindow->m_Col = j["col"];
    pTableWindow->m_sText = j["text"];
    return pTableWindow;
};
//
// ---------------------- Getters ----------------------

const std::string& TableWindow::getId() const 
{
    return m_sId;
}

const std::string& TableWindow::getParentId() const 
{
    return m_sParentId;
}

int TableWindow::getRowCount() const 
{
    return m_RowCount;
}

int TableWindow::getColCount() const 
{
    return m_ColCount;
}

int TableWindow::getRow() const 
{
    return m_Row;
}

int TableWindow::getCol() const 
{
    return m_Col;
}

