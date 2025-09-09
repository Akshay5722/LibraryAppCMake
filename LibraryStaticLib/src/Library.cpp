#include "Library.h"

#include <algorithm>

#include "Book.h"
#include "User.h"
#include "IBook.h"
#include "IUser.h"

void Library::AddBook(int id, const std::string& title, const std::string& author, int year) 
{
    m_books.push_back(std::make_unique<Book>(id, title, author, year));
}

void Library::AddBook(std::unique_ptr<IBook>&& book) 
{
    m_books.push_back(std::move(book));
}

bool Library::RemoveBook(int bookId) 
{
    auto it = std::remove_if(m_books.begin(), m_books.end(),
        [bookId](const std::unique_ptr<IBook>& book) { return book->GetId() == bookId; });
    if (it != m_books.end()) 
    {
        m_books.erase(it, m_books.end());
        return true;
    }
    return false;
}

const std::vector<std::unique_ptr<IBook>>& Library::GetBooks() const
{
    return m_books;
}

IBook* Library::FindBook(int bookId) const
{
    for (auto& book : m_books) 
    {
        if (book->GetId() == bookId)
            return book.get();
    }
    return nullptr;
}

void Library::AddUser(int id, const std::string& name, UserRole role)
{
    m_users.push_back(std::make_unique<User>(id, name, role));
}

void Library::AddUser(std::unique_ptr<IUser>&& user) 
{
    m_users.push_back(std::move(user));
}

bool Library::RemoveUser(int userId) 
{
    auto it = std::remove_if(m_users.begin(), m_users.end(),
        [userId](const std::unique_ptr<IUser>& user) { return user->GetId() == userId; });
    if (it != m_users.end()) 
    {
        m_users.erase(it, m_users.end());
        return true;
    }
    return false;
}

const std::vector<std::unique_ptr<IUser>>& Library::GetUsers() const
{
    return m_users;
}

IUser* Library::FindUser(int userId) const
{
    for (auto& user : m_users) 
    {
        if (user->GetId() == userId)
            return user.get();
    }
    return nullptr;
}
