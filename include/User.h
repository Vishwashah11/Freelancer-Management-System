#ifndef USER_H
#define USER_H

#include <string>
#include <iostream>

class User {
protected:
    int userId;
    std::string name;
    std::string email;
    std::string password;
    std::string userType; // "Freelancer", "Client", "Admin"

public:
    User(int id, std::string n, std::string e, std::string p, std::string type);
    virtual ~User() {}

    virtual bool login(std::string e, std::string p);
    virtual void logout();
    virtual void updateProfile(std::string n, std::string e, std::string p);

    int getUserId() const { return userId; }
    std::string getName() const { return name; }
    std::string getEmail() const { return email; }
    std::string getPassword() const { return password; }
    std::string getUserType() const { return userType; }

    virtual void displayProfile() const;
};

#endif
