#include "Book.h"

#include <iostream>
#include <iomanip>

// Constructor
Book::Book(int id, const std::string& title, const std::string& author, int year)
	: m_id(id), m_title(title), m_author(author), m_year(year) 
{}

// Get methods
int Book::GetId() const 
{
	return m_id;
}

std::string Book::GetTitle() const 
{
	return m_title;
}

std::string Book::GetAuthor() const 
{
	return m_author;
}

int Book::GetYear() const 
{
	return m_year;
}

// Set methods
void Book::SetTitle(const std::string& title) 
{
	m_title = title;
}

void Book::SetAuthor(const std::string& author) 
{
	m_author = author;
}

void Book::SetYear(int year) 
{
	m_year = year;
}

// Display method
void Book::DisplayBookInfo() const 
{
	std::cout << std::left << std::setw(5) << m_id
			  << std::setw(30) << m_title
			  << std::setw(20) << m_author
			  << std::setw(6) << m_year << std::endl;
}


