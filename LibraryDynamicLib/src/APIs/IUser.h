#pragma once
#include <string>

#include "LibraryDll.h"

enum class LIBRARYDLL_API UserRole {
    Student,
    Teacher
};

class LIBRARYDLL_API IUser 
{
public:
    virtual ~IUser() = default;
    virtual int GetId() const = 0;
    virtual std::string GetName() const = 0;
    virtual UserRole GetRole() const = 0;
    virtual void DisplayUserInfo() const = 0;
};
