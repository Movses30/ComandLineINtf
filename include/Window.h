#ifndef WINDOW_H
#define WINDOW_H

#include <string>
#include "nlohmann/json.hpp"
#include "IWindowElement.h"

class Window : public ILWindowElement 
{

public:
    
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


#endif // WINDOW_H


/*
enum class ElementType 
{
    Window,
    Text,
    Table,
    Button
};

struct Element {
    std::string id;
    ElementType type;
    std::string text;       // For Text and Button
    int rowCount = 0;       // For Window and Table
    int colCount = 0;       // For Window and Table
    std::string parentId;
    int row = -1;
    int col = -1;
};
*/
