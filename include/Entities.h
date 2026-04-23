#ifndef ENTITIES_H
#define ENTITIES_H

#include <string>
#include <vector>

class Job {
public:
    int jobId;
    int clientId;
    std::string title;
    std::string description;
    float budget;
    std::string deadline;
    std::string status; // "Open", "Ongoing", "Completed"

    Job(int id, int cId, std::string t, std::string d, float b, std::string dl)
        : jobId(id), clientId(cId), title(t), description(d), budget(b), deadline(dl), status("Open") {}
};

class Application {
public:
    int applicationId;
    int freelancerId;
    int jobId;
    std::string proposal;
    float bidAmount;
    std::string status; // "Pending", "Accepted", "Rejected"

    Application(int id, int fId, int jId, std::string p, float b)
        : applicationId(id), freelancerId(fId), jobId(jId), proposal(p), bidAmount(b), status("Pending") {}
};

class Payment {
public:
    int paymentId;
    int jobId;
    int clientId;
    int freelancerId;
    float amount;
    std::string status; // "Pending", "Success", "Refunded"
    std::string date;

    Payment(int id, int jId, int cId, int fId, float a, std::string d)
        : paymentId(id), jobId(jId), clientId(cId), freelancerId(fId), amount(a), status("Success"), date(d) {}
};

#endif
