#ifndef CLIENT_H
#define CLIENT_H

#include "User.h"

class Client : public User {
private:
    std::string companyName;

public:
    Client(int id, std::string n, std::string e, std::string p, std::string company);

    void postJob(std::string title, std::string desc, float budget);
    void hireFreelancer(int freelancerId, int jobId);
    void makePayment(int freelancerId, float amount);

    std::string getCompanyName() const { return companyName; }
    void setCompanyName(std::string c) { companyName = c; }

    void displayProfile() const override;
};

#endif
