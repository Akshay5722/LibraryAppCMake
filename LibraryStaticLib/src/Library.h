#pragma once
#include <vector>
#include <string>
#include <memory>

#include "ILibrary.h"

// Forward declarations
class IBook;
class IUser;
enum class UserRole;

class Library : public ILibrary
{
private:
    std::vector<std::unique_ptr<IBook>> m_books;
    std::vector<std::unique_ptr<IUser>> m_users;

public:
    // Constructor and Destructor
    Library() = default;
    ~Library() = default;

    // Book management
    void AddBook(int id, const std::string& title, const std::string& author, int year) override;
    void AddBook(std::unique_ptr<IBook>&& book) override;
    bool RemoveBook(int bookId) override;
    const std::vector<std::unique_ptr<IBook>>& GetBooks() const;
    IBook* FindBook(int bookId)const override;

    // User management
    void AddUser(int id, const std::string& name, UserRole role) override;
    void AddUser(std::unique_ptr<IUser>&& user) override;
    bool RemoveUser(int userId) override;
    const std::vector<std::unique_ptr<IUser>>& GetUsers() const;
    IUser* FindUser(int userId)const override;
};
