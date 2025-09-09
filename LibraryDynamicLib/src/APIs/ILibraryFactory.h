#pragma once
#include <memory>
#include <string>

#include "LibraryDll.h"

class IBook;
class IUser;
class ILibrary;
enum class UserRole;

LIBRARYDLL_API std::unique_ptr<IBook> CreateBook(int id, const std::string& title, const std::string& author, int year);
LIBRARYDLL_API std::unique_ptr<IUser> CreateUser(int id, const std::string& name, UserRole role);
LIBRARYDLL_API std::unique_ptr<ILibrary> CreateLibrary();

