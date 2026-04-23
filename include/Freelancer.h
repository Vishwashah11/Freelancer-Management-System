#ifndef FREELANCER_H
#define FREELANCER_H

#include "User.h"
#include <vector>

class Freelancer : public User {
private:
    std::vector<std::string> skills;
    std::string portfolio;
    float rating;
    float earnings;

public:
    Freelancer(int id, std::string n, std::string e, std::string p);

    void applyForJob(int jobId, std::string proposal, float bid);
    void submitWork(int jobId, std::string workDetails);
    void viewEarnings() const;
    void withdrawMoney(float amount);

    void setSkills(std::vector<std::string> s) { skills = s; }
    void setPortfolio(std::string port) { portfolio = port; }
    void updateRating(float r) { rating = r; }
    void addEarnings(float amount) { earnings += amount; }
    float getEarnings() const { return earnings; }

    void displayProfile() const override;
};

#endif
