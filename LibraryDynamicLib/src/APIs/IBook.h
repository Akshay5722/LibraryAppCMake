#pragma once
#include <string>

#include "LibraryDll.h"

class LIBRARYDLL_API IBook
{
public:
    virtual ~IBook() = default;
    virtual int GetId() const = 0;
    virtual std::string GetTitle() const = 0;
    virtual std::string GetAuthor() const = 0;
    virtual int GetYear() const = 0;
    virtual void DisplayBookInfo() const = 0;
};
