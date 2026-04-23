#ifndef ADMIN_H
#define ADMIN_H

#include "User.h"

class Admin : public User {
private:
    std::string role;
    float commissionRate;

public:
    Admin(int id, std::string n, std::string e, std::string p, std::string r);

    void manageUsers();
    void verifyProfiles();
    void handleDisputes();
    float calculateCommission(float projectBudget);
    void updateCommissionPolicy(float newRate);

    void displayProfile() const override;
};

#endif
