#ifndef WINDOW_H
#define WINDOW_H

#include <string>
#include "nlohmann/json.hpp"

class Window  
{
public:
    std::string m_sId;
    std::string m_sType;
    int m_RowCount;
    int m_ColCount;
    std::string m_sParentId;
    int m_Row;
    int m_Col;
    std::string m_sText;
    
    Window(); 
    Window(const std::string& m_sId
           , const std::string& type
           , int rowCount = 0
           , int colCount = 0
           , const std::string& parentId = ""
           , int row = -1
           , int col = -1
           , const std::string& text = "");
    
    nlohmann::json toJson() const;
    static Window* fromJson(const nlohmann::json& j);
};

#endif // WINDOW_H
