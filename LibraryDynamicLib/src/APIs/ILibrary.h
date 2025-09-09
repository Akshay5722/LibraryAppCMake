#pragma once
#include <vector>
#include <string>
#include <memory>

#include "LibraryDll.h"

class IBook;
class IUser;
enum class UserRole;

class LIBRARYDLL_API ILibrary
{
public:
    virtual ~ILibrary() = default;
    virtual void AddBook(int id, const std::string& title, const std::string& author, int year) = 0;
    virtual void AddBook(std::unique_ptr<IBook>&& book) = 0;
    virtual bool RemoveBook(int bookId) = 0;
    virtual const std::vector<std::unique_ptr<IBook>>& GetBooks() const = 0;
    virtual IBook* FindBook(int bookId)const = 0;

    virtual void AddUser(int id, const std::string& name, UserRole role) = 0;
    virtual void AddUser(std::unique_ptr<IUser>&& user) = 0;
    virtual bool RemoveUser(int userId) = 0;
    virtual const std::vector<std::unique_ptr<IUser>>& GetUsers() const = 0;
    virtual IUser* FindUser(int userId)const = 0;
};
