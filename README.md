# Freelancer Management System

A professional Freelancer Management System implemented in C++ for a software engineering project. This system handles the entire lifecycle of a freelancing project, from job posting to financial settlement, based on comprehensive UML designs.

## Features

- **User Authentication**: Secure login/logout for Freelancers, Clients, and Admins.
- **Profile Management**: Users can update and view their professional profiles.
- **Job Lifecycle**:
  - Clients can post jobs with descriptions, budgets, and deadlines.
  - Freelancers can search for open jobs and submit proposals.
  - Clients can review applications and hire the best-fit freelancers.
- **Work Cycle**: Freelancers can submit work details for approval.
- **Financial System**:
  - Automated payment processing upon work approval.
  - Commission calculation (Admin managed).
  - Earnings tracking and withdrawal for freelancers.
- **Role-Based Access**: Specialized dashboards for each user type.

## Project Structure

- `include/`: Header files (.h) containing class definitions.
- `src/`: Implementation files (.cpp) containing business logic.
- `main.cpp`: Entry point with a Command Line Interface (CLI).

## Design Documentation

The system is built according to the following UML diagrams (refer to the project repository for visual diagrams):
- **Class Diagram**: Defines the OOP structure and relationships.
- **Sequence Diagrams**: Details interactions for Authentication, Job Acquisition, and Financial Settlement.
- **Activity Diagram**: Outlines the system workflow.
- **Use Case Diagram**: Identifies actor responsibilities.

## How to Build and Run

To compile the project, use a C++ compiler (like g++):

```bash
g++ -I./include src/*.cpp main.cpp -o fms_system
./fms_system
```

## Usage

1. **Register** as a Client to post a job.
2. **Register** as a Freelancer to apply for jobs.
3. **Login** to your respective dashboard to manage projects and earnings.

---
*Created as a College Software Engineering Project.*
