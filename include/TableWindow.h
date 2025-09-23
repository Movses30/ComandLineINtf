#pragma once
#include <string>
#include "nlohmann/json.hpp"
#include "IWindowElement.h"

class TableWindow : public ILWindowElement 
{

public:
    
    TableWindow(); 
    TableWindow(const std::string& m_sId
           , const std::string& type
           , int rowCount = 0
           , int colCount = 0
           , const std::string& parentId = ""
           , int row = -1
           , int col = -1
           , const std::string& text = "");
    
    nlohmann::json toJson() const;
    static TableWindow* fromJson(const nlohmann::json& j);
    const std::string& getId() const;
    const std::string& getParentId() const;
    int     getRowCount() const;
    int     getColCount() const;
    int     getRow() const;
    int     getCol() const;

    
protected:
    std::string m_sId;
    std::string m_sType;
    int m_RowCount;
    int m_ColCount;
    std::string m_sParentId;
    int m_Row;
    int m_Col;
    std::string m_sText;

};



