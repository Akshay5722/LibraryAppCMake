#pragma once
#include <string>
#include "IBook.h"

class Book : public IBook
{
private:

    int m_id;
    std::string m_title;
    std::string m_author;
    int m_year;

public:

	// Constructor
    Book(int id, const std::string& title, const std::string& author, int year);
    
	// Get methods
    int GetId() const override;
    std::string GetTitle() const override;
    std::string GetAuthor() const override;
    int GetYear() const override;

	// Set methods
    void SetTitle(const std::string& title);
    void SetAuthor(const std::string& author);
    void SetYear(int year);

	// Display method
    void DisplayBookInfo() const override;
};

