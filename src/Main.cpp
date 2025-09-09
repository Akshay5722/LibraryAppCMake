#include <iostream>
#include "ILibraryFactory.h"
#include "ILibrary.h"
#include "IUser.h"
#include "IBook.h"

int main() 
{
    // Create library
    std::unique_ptr<ILibrary> library = CreateLibrary();

    // Add 5 books
    library->AddBook(CreateBook(1, "C++ Primer", "Lippman", 2016));
    library->AddBook(CreateBook(2, "Effective Modern C++", "Scott Meyers", 2014));
    library->AddBook(CreateBook(3, "Clean Code", "Robert C. Martin", 2008));
    library->AddBook(CreateBook(4, "Design Patterns", "GoF", 1994));
    library->AddBook(CreateBook(5, "The Pragmatic Programmer", "Andrew Hunt", 1999));

    // Display all books
    std::cout << "Books in Library:" << std::endl;
    for (const auto& bookPtr : library->GetBooks()) 
    {
        if (bookPtr) 
            bookPtr->DisplayBookInfo();
    }

    // Add 4 users (3 students, 1 teacher)
    library->AddUser(CreateUser(1, "Alice", UserRole::Student));
    library->AddUser(CreateUser(2, "Bob", UserRole::Student));
    library->AddUser(CreateUser(3, "Charlie", UserRole::Student));
    library->AddUser(CreateUser(4, "Dr. Smith", UserRole::Teacher));

    // Display all users
    std::cout << "\nUsers in Library:" << std::endl;
    for (const auto& userPtr : library->GetUsers()) 
    {
        if (userPtr) 
            userPtr->DisplayUserInfo();
    }

    // Remove 2 books
    library->RemoveBook(2); // Remove "Effective Modern C++"
    library->RemoveBook(4); // Remove "Design Patterns"

    // Display all books after removal
    std::cout << "\nBooks in Library after removal:" << std::endl;
    for (const auto& bookPtr : library->GetBooks()) 
    {
        if (bookPtr)
            bookPtr->DisplayBookInfo();
    }

    // Remove one user
    library->RemoveUser(2); // Remove "Bob"

    // Display all users after removal
    std::cout << "\nUsers in Library after removal:" << std::endl;
    for (const auto& userPtr : library->GetUsers())
    {
        if (userPtr) 
            userPtr->DisplayUserInfo();
    }

    return 0;
}