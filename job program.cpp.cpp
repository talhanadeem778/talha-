#include <iostream>

using namespace std;

struct Job {
    int jobId;
    string jobName;
    int timeForCompletion;
    Job* prev;
    Job* next;
};

Job* head = nullptr;

void addJob(int jobId, string jobName, int timeForCompletion) {
    Job* newJob = new Job();
    newJob->jobId = jobId;
    newJob->jobName = jobName;
    newJob->timeForCompletion = timeForCompletion;
    newJob->prev = nullptr;
    newJob->next = nullptr;

    if (head == nullptr) {
        head = newJob;
    } else {
        Job* temp = head;
        while (temp->next != nullptr)
            temp = temp->next;
        temp->next = newJob;
        newJob->prev = temp;
    }
    cout << "Job added successfully!\n";
}

void delJob(int jobId) {
    if (head == nullptr) {
        cout << "Job list is empty.\n";
        return;
    }

    Job* temp = head;
    while (temp != nullptr && temp->jobId != jobId)
        {
        		temp = temp->next;
    }
    if (temp == nullptr) {
        cout << "Job with ID " << jobId << " not found!\n";
        return;
    }

    if (temp->prev != nullptr)
    {
	    temp->prev->next = temp->next;
	} else {
        head = temp->next;
}
    if (temp->next != nullptr)
    {
	
        temp->next->prev = temp->prev;
}
    delete temp;
    cout << "Job deleted successfully!\n";
}

void displayForward() {
    if (head == nullptr) {
        cout << "No jobs to display.\n";
        return;
    }
    Job* temp = head;
    cout << "\nJob List (Forward):\n";
    while (temp != nullptr) {
        cout << "Job ID: " << temp->jobId;
        cout << " Name: " << temp->jobName;
        cout << "Time: " << temp->timeForCompletion;
        temp = temp->next;
    }
}

void displayReverse() {
    if (head == nullptr) {
        cout << "No jobs to display.\n";
        return;
    }
    Job* temp = head;
    while (temp->next != nullptr)
    {	
        temp = temp->next;
}
    cout << "\nJob List (Reverse):\n";
    while (temp != nullptr) {
        cout << "Job ID: " << temp->jobId;
        cout << "  Name: " << temp->jobName;
        cout << "  Time: " << temp->timeForCompletion;
        temp = temp->prev;
    }
}

void executeForward() {
    if (head == nullptr) {
        cout << "No jobs to execute.\n";
        return;
    }
    Job* temp = head;
    cout << "\nExecuting Jobs (Forward):\n";
    while (temp != nullptr) {
        cout << "Running Job [" << temp->jobId << "] " << temp->jobName << " (" << temp->timeForCompletion << "s)...\n";
        temp = temp->next;
    }
}

void executeReverse() {
    if (head == nullptr) {
        cout << "No jobs to execute.\n";
        return;
    }
    Job* temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
}
    cout << "\nExecuting Jobs (Reverse):\n";
    while (temp != nullptr) {
        cout << "Running Job [" << temp->jobId << "] " << temp->jobName<< " (" << temp->timeForCompletion << "s)...\n";
       
        temp = temp->prev;
    }
}

int main() {
    int choice;
    while (true) {
        cout << " Job Scheduling System Menu\n";
     
        cout << "1. Add Job\n";
        cout << "2. Delete Job\n";
        cout << "3. Display Jobs Forward\n";
        cout << "4. Display Jobs Reverse\n";
        cout << "5. Execute Jobs Forward\n";
        cout << "6. Execute Jobs Reverse\n";
        cout << "7. Exit\n";
        
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, time;
            string name;
            cout << "Enter Job ID: ";
            cin >> id;
            cout << "Enter Job Name: ";
            cin >> name;
            cout << "Enter Time (seconds): ";
            cin >> time;
            addJob(id, name, time);
        } else if (choice == 2) {
            int id;
            cout << "Enter Job ID to delete: ";
            cin >> id;
            delJob(id);
        } else if (choice == 3) {
            displayForward();
        } else if (choice == 4) {
            displayReverse();
        } else if (choice == 5) {
            executeForward();
        } else if (choice == 6) {
            executeReverse();
        } else if (choice == 7) {
            cout << "Exiting Program.\n";
            break;
        } else {
            cout << "Invalid choice! Try again.\n";
        }
    }
    return 0;
}
