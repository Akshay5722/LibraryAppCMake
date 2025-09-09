#pragma once
#include <string>
#include "IUser.h"

class User : public IUser
{
private:
    int m_id;
    std::string m_name;
    UserRole m_role;
public:

    // Constructor
    User(int id, const std::string& name, UserRole role);

    // Get methods
    int GetId() const override;
    std::string GetName() const override;
    UserRole GetRole() const override;

    // Set methods
    void SetName(const std::string& name);
    void SetRole(UserRole role);

    // Display method
    void DisplayUserInfo() const override;
};
