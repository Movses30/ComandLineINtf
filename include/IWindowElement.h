class IWindowElement 
{
public:
        
    int         GetCol()m_Col;
    int         GetRowCount();   //m_RowCount;
    int         GetRow();        //m_Row;
    int         GetColCount();   //m_ColCount;
    std::string GetParentID();   //m_sParentId;
    std::string GetID();
    std::string GetName();       //m_sType;
    std::string m_sText;

    nlohmann::json toJson() const;
    static IWindowElement* fromJson(const nlohmann::json& j);
private:

    std::string m_sId;
    std::string m_sType;
    int m_RowCount;
    int m_ColCount;
    std::string m_sParentId;
    int m_Row;
    int m_Col;
    std::string m_sText;


}
