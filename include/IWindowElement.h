#pragma once

#include <nlohmann/json.hpp>

class ILWindowElement 
{
public:
    virtual ~ILWindowElement() = default;

    virtual nlohmann::json toJson() const = 0;

    static ILWindowElement* fromJson(const nlohmann::json& j);

protected:
    ILWindowElement() = default;

private:
    ILWindowElement(ILWindowElement&&) = delete;
    ILWindowElement& operator=(const ILWindowElement&&) = delete;
};

