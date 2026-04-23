#ifndef SYSTEMMANAGER_H
#define SYSTEMMANAGER_H

#include "Freelancer.h"
#include "Client.h"
#include "Admin.h"
#include "Entities.h"
#include <vector>
#include <memory>

class SystemManager {
private:
    std::vector<std::unique_ptr<User>> users;
    std::vector<Job> jobs;
    std::vector<Application> applications;
    std::vector<Payment> payments;

    int nextUserId = 1;
    int nextJobId = 1;
    int nextAppId = 1;
    int nextPayId = 1;

public:
    SystemManager();
    
    // User Management
    void registerFreelancer(std::string name, std::string email, std::string pass);
    void registerClient(std::string name, std::string email, std::string pass, std::string company);
    User* login(std::string email, std::string pass);

    // Job Management
    void createJob(int clientId, std::string title, std::string desc, float budget, std::string deadline);
    std::vector<Job*> searchJobs(std::string keyword);
    void displayJobs();

    // Application Management
    void submitApplication(int freelancerId, int jobId, std::string proposal, float bid);
    void viewApplicationsForJob(int jobId);
    void hireFreelancer(int jobId, int applicationId);

    // Work & Payment
    void submitWork(int freelancerId, int jobId, std::string work);
    void processPayment(int jobId);

    // Persistence (Mocked for this implementation)
    void saveData();
    void loadData();

    // Helpers
    Freelancer* getFreelancer(int id);
    Client* getClient(int id);
    Job* getJob(int id);
    Application* getApplication(int id);
};

#endif
