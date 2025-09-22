#ifndef RUNTIMEINFO_H
#define RUNTIMEINFO_H

#include <exception>
#include <string>

class RuntimeInfo : public std::exception 
{
private:
    std::string m_sMessage;

public:
    explicit RuntimeInfo(const std::string& msg);
    const char* what() const noexcept override;
};

#endif // RUNTIMEINFO_H
