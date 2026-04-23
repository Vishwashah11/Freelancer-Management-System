#include "SystemManager.h"
#include <algorithm>
#include <iostream>
#include <fstream>

SystemManager::SystemManager() {
    // Add a default Admin
    users.push_back(std::make_unique<Admin>(nextUserId++, "System Admin", "admin@fms.com", "admin123", "SuperAdmin"));
}

void SystemManager::registerFreelancer(std::string name, std::string email, std::string pass) {
    users.push_back(std::make_unique<Freelancer>(nextUserId++, name, email, pass));
    std::cout << "Freelancer registered: " << name << "\n";
}

void SystemManager::registerClient(std::string name, std::string email, std::string pass, std::string company) {
    users.push_back(std::make_unique<Client>(nextUserId++, name, email, pass, company));
    std::cout << "Client registered: " << name << " from " << company << "\n";
}

User* SystemManager::login(std::string email, std::string pass) {
    for (auto& user : users) {
        if (user->getEmail() == email && user->getPassword() == pass) {
            return user.get();
        }
    }
    return nullptr;
}

void SystemManager::createJob(int clientId, std::string title, std::string desc, float budget, std::string deadline) {
    jobs.emplace_back(nextJobId++, clientId, title, desc, budget, deadline);
    std::cout << "Job created successfully! Job ID: " << jobs.back().jobId << "\n";
}

void SystemManager::displayJobs() {
    std::cout << "\n--- Available Jobs ---\n";
    for (const auto& job : jobs) {
        if (job.status == "Open") {
            std::cout << "ID: " << job.jobId << " | " << job.title << " | Budget: $" << job.budget << " | Deadline: " << job.deadline << "\n";
        }
    }
}

void SystemManager::submitApplication(int freelancerId, int jobId, std::string proposal, float bid) {
    applications.emplace_back(nextAppId++, freelancerId, jobId, proposal, bid);
    std::cout << "Application submitted for Job ID " << jobId << "\n";
}

void SystemManager::viewApplicationsForJob(int jobId) {
    std::cout << "\n--- Applications for Job ID " << jobId << " ---\n";
    for (const auto& app : applications) {
        if (app.jobId == jobId) {
            std::cout << "App ID: " << app.applicationId << " | Freelancer ID: " << app.freelancerId << " | Bid: $" << app.bidAmount << "\n";
            std::cout << "Proposal: " << app.proposal << "\n";
        }
    }
}

void SystemManager::hireFreelancer(int jobId, int applicationId) {
    auto job = getJob(jobId);
    auto app = getApplication(applicationId);
    if (job && app) {
        job->status = "Ongoing";
        app->status = "Accepted";
        std::cout << "Freelancer ID " << app->freelancerId << " hired for Job: " << job->title << "\n";
    }
}

void SystemManager::submitWork(int freelancerId, int jobId, std::string work) {
    auto job = getJob(jobId);
    if (job && job->status == "Ongoing") {
        std::cout << "Work submitted for Job " << jobId << ". Awaiting approval.\n";
    }
}

void SystemManager::processPayment(int jobId) {
    auto job = getJob(jobId);
    if (job) {
        job->status = "Completed";
        // Find accepted application to get freelancer
        for (auto& app : applications) {
            if (app.jobId == jobId && app.status == "Accepted") {
                float amount = app.bidAmount;
                payments.emplace_back(nextPayId++, jobId, job->clientId, app.freelancerId, amount, "2026-04-23");
                
                auto freelancer = getFreelancer(app.freelancerId);
                if (freelancer) {
                    freelancer->addEarnings(amount);
                    std::cout << "Payment of $" << amount << " processed for " << freelancer->getName() << "\n";
                }
                break;
            }
        }
    }
}

Job* SystemManager::getJob(int id) {
    for (auto& job : jobs) if (job.jobId == id) return &job;
    return nullptr;
}

Application* SystemManager::getApplication(int id) {
    for (auto& app : applications) if (app.applicationId == id) return &app;
    return nullptr;
}

Freelancer* SystemManager::getFreelancer(int id) {
    for (auto& user : users) {
        if (user->getUserId() == id && user->getUserType() == "Freelancer") {
            return static_cast<Freelancer*>(user.get());
        }
    }
    return nullptr;
}

void SystemManager::saveData() {
    std::cout << "Data saved to persistent storage (simulated).\n";
}

void SystemManager::loadData() {
    std::cout << "Data loaded from persistent storage (simulated).\n";
}
