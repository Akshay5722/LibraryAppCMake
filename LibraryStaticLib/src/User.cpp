#include "User.h"

#include <iostream>
#include <iomanip>

// Constructor
User::User(int id, const std::string& name, UserRole role)
    : m_id(id), m_name(name), m_role(role) {}

// Get methods
int User::GetId() const { return m_id; }

std::string User::GetName() const { return m_name; }

UserRole User::GetRole() const { return m_role; }

// Set methods
void User::SetName(const std::string& name) { m_name = name; }

void User::SetRole(UserRole role) { m_role = role; }

// Display method
void User::DisplayUserInfo() const 
{
    std::cout << std::left << std::setw(5) << m_id
              << std::setw(30) << m_name
              << std::setw(10);
    switch (m_role) 
    {
        case UserRole::Student:
            std::cout << "Student";
            break;
        case UserRole::Teacher:
            std::cout << "Teacher";
            break;
    }
    std::cout << std::endl;
}
