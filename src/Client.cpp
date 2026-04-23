#include "Client.h"
#include <iomanip>

Client::Client(int id, std::string n, std::string e, std::string p, std::string company)
    : User(id, n, e, p, "Client"), companyName(company) {}

void Client::postJob(std::string title, std::string desc, float budget) {
    std::cout << "Client " << name << " (" << companyName << ") posted a new job: " << title 
              << " with budget $" << std::fixed << std::setprecision(2) << budget << "\n";
}

void Client::hireFreelancer(int freelancerId, int jobId) {
    std::cout << "Client " << name << " hired Freelancer ID " << freelancerId << " for Job ID " << jobId << "\n";
}

void Client::makePayment(int freelancerId, float amount) {
    std::cout << "Client " << name << " processed payment of $" << std::fixed << std::setprecision(2) 
              << amount << " to Freelancer ID " << freelancerId << "\n";
}

void Client::displayProfile() const {
    User::displayProfile();
    std::cout << "Company: " << companyName << "\n";
}
