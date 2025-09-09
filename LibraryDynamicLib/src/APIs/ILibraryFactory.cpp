#include "ILibraryFactory.h"
#include "IBook.h"
#include "IUser.h"
#include "ILibrary.h"

#include "Book.h"
#include "User.h"
#include "Library.h"

LIBRARYDLL_API std::unique_ptr<IBook> CreateBook(int id, const std::string& title, const std::string& author, int year) 
{
    return std::make_unique<Book>(id, title, author, year);
}

LIBRARYDLL_API std::unique_ptr<IUser> CreateUser(int id, const std::string& name, UserRole role) 
{
    return std::make_unique<User>(id, name, role);
}

LIBRARYDLL_API std::unique_ptr<ILibrary> CreateLibrary() 
{
    return std::make_unique<Library>();
}
