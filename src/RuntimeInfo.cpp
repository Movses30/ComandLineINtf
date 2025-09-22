#include "RuntimeInfo.h"

RuntimeInfo::RuntimeInfo(const std::string& msg) 
    : m_sMessage(msg) 
{
}

const char* RuntimeInfo::what() const noexcept 
{
    return m_sMessage.c_str();
}
