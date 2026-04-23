#include <iostream>
#include <string>
#include "SystemManager.h"

void displayMenu() {
    std::cout << "\n====================================\n";
    std::cout << "   Freelancer Management System\n";
    std::cout << "====================================\n";
    std::cout << "1. Login\n";
    std::cout << "2. Register as Freelancer\n";
    std::cout << "3. Register as Client\n";
    std::cout << "4. Exit\n";
    std::cout << "Choice: ";
}

void freelancerMenu(Freelancer* f, SystemManager& sys) {
    int choice;
    while (true) {
        std::cout << "\n--- Freelancer Dashboard (" << f->getName() << ") ---\n";
        std::cout << "1. View Profile\n";
        std::cout << "2. Search Jobs\n";
        std::cout << "3. Apply for Job\n";
        std::cout << "4. Submit Work\n";
        std::cout << "5. View Earnings\n";
        std::cout << "6. Withdraw Money\n";
        std::cout << "7. Logout\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if (choice == 1) f->displayProfile();
        else if (choice == 2) sys.displayJobs();
        else if (choice == 3) {
            int jId; float bid; std::string prop;
            std::cout << "Enter Job ID: "; std::cin >> jId;
            std::cout << "Enter Bid Amount: "; std::cin >> bid;
            std::cout << "Enter Proposal: "; std::getline(std::cin >> std::ws, prop);
            sys.submitApplication(f->getUserId(), jId, prop, bid);
        }
        else if (choice == 4) {
            int jId; std::string work;
            std::cout << "Enter Job ID: "; std::cin >> jId;
            std::cout << "Enter Work Details: "; std::getline(std::cin >> std::ws, work);
            sys.submitWork(f->getUserId(), jId, work);
        }
        else if (choice == 5) f->viewEarnings();
        else if (choice == 6) {
            float amt; std::cout << "Enter Amount: "; std::cin >> amt;
            f->withdrawMoney(amt);
        }
        else break;
    }
}

void clientMenu(Client* c, SystemManager& sys) {
    int choice;
    while (true) {
        std::cout << "\n--- Client Dashboard (" << c->getName() << ") ---\n";
        std::cout << "1. View Profile\n";
        std::cout << "2. Post a Job\n";
        std::cout << "3. View Applications\n";
        std::cout << "4. Hire Freelancer\n";
        std::cout << "5. Approve Work & Pay\n";
        std::cout << "6. Logout\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if (choice == 1) c->displayProfile();
        else if (choice == 2) {
            std::string title, desc, deadline; float budget;
            std::cout << "Title: "; std::getline(std::cin >> std::ws, title);
            std::cout << "Description: "; std::getline(std::cin, desc);
            std::cout << "Budget: "; std::cin >> budget;
            std::cout << "Deadline (YYYY-MM-DD): "; std::cin >> deadline;
            sys.createJob(c->getUserId(), title, desc, budget, deadline);
        }
        else if (choice == 3) {
            int jId; std::cout << "Enter Job ID: "; std::cin >> jId;
            sys.viewApplicationsForJob(jId);
        }
        else if (choice == 4) {
            int jId, aId;
            std::cout << "Enter Job ID: "; std::cin >> jId;
            std::cout << "Enter Application ID to hire: "; std::cin >> aId;
            sys.hireFreelancer(jId, aId);
        }
        else if (choice == 5) {
            int jId; std::cout << "Enter Job ID to complete: "; std::cin >> jId;
            sys.processPayment(jId);
        }
        else break;
    }
}

int main() {
    SystemManager sys;
    int mainChoice;

    while (true) {
        displayMenu();
        if (!(std::cin >> mainChoice)) break;

        if (mainChoice == 1) {
            std::string email, pass;
            std::cout << "Email: "; std::cin >> email;
            std::cout << "Password: "; std::cin >> pass;
            User* u = sys.login(email, pass);
            if (u) {
                if (u->getUserType() == "Freelancer") freelancerMenu(static_cast<Freelancer*>(u), sys);
                else if (u->getUserType() == "Client") clientMenu(static_cast<Client*>(u), sys);
                else if (u->getUserType() == "Admin") std::cout << "Admin Dashboard not fully implemented in CLI.\n";
            } else {
                std::cout << "Invalid credentials!\n";
            }
        } else if (mainChoice == 2) {
            std::string n, e, p;
            std::cout << "Name: "; std::getline(std::cin >> std::ws, n);
            std::cout << "Email: "; std::cin >> e;
            std::cout << "Password: "; std::cin >> p;
            sys.registerFreelancer(n, e, p);
        } else if (mainChoice == 3) {
            std::string n, e, p, c;
            std::cout << "Name: "; std::getline(std::cin >> std::ws, n);
            std::cout << "Email: "; std::cin >> e;
            std::cout << "Password: "; std::cin >> p;
            std::cout << "Company: "; std::getline(std::cin >> std::ws, c);
            sys.registerClient(n, e, p, c);
        } else {
            break;
        }
    }

    std::cout << "Exiting system. Goodbye!\n";
    return 0;
}
