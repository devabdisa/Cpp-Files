#include<iostream>
#include<string>

using namespace std;

class PassengerQueue {
private:
    int firstPassengerPos;
    int lastPassengerPos;
    int maxCapacity;
    string* passengerList;
public:
    void AddPassenger(string passenger);
    void BoardPassenger();
    string NextPassenger();
    string LastPassenger();
    bool IsWaitingAreaEmpty();
    bool IsWaitingAreaFull();
    void DisplayAllPassengers();
    PassengerQueue(int capacity);
    ~PassengerQueue();
};

PassengerQueue::PassengerQueue(int capacity) {
    if (capacity <= 0) {
        cout << "\nWaiting area capacity must be positive";
        maxCapacity = 15; // default capacity
    }
    else {
        maxCapacity = capacity;
    }
    firstPassengerPos = -1;
    lastPassengerPos = -1;
    passengerList = new string[maxCapacity];
}

PassengerQueue::~PassengerQueue() {
    delete[] passengerList;
}

bool PassengerQueue::IsWaitingAreaEmpty() {
    return firstPassengerPos == -1 || firstPassengerPos > lastPassengerPos;
}

bool PassengerQueue::IsWaitingAreaFull() {
    return lastPassengerPos >= maxCapacity - 1;
}

string PassengerQueue::NextPassenger() {
    if (IsWaitingAreaEmpty()) {
        return "No passengers waiting";
    }
    return passengerList[firstPassengerPos];
}

string PassengerQueue::LastPassenger() {
    if (IsWaitingAreaEmpty()) {
        return "No passengers waiting";
    }
    return passengerList[lastPassengerPos];
}

void PassengerQueue::AddPassenger(string passenger) {
    if (IsWaitingAreaFull()) {
        cout << "\nWaiting area is at full capacity. Passenger " << passenger << " cannot join.";
    }
    else {
        if (firstPassengerPos == -1) {
            firstPassengerPos = 0;
        }
        lastPassengerPos++;
        passengerList[lastPassengerPos] = passenger;
        cout << "\nPassenger " << passenger << " has entered the waiting area.";
    }
}

void PassengerQueue::BoardPassenger() {
    if (IsWaitingAreaEmpty()) {
        cout << "\nWaiting area is empty. No passengers to board.";
    }
    else {
        string passenger = passengerList[firstPassengerPos];
        firstPassengerPos++;
        cout << "\nPassenger " << passenger << " has boarded the bus.";

        // Reset if waiting area becomes empty
        if (firstPassengerPos > lastPassengerPos) {
            firstPassengerPos = lastPassengerPos = -1;
        }
    }
}

void PassengerQueue::DisplayAllPassengers() {
    if (IsWaitingAreaEmpty()) {
        cout << "\nNo passengers in the waiting area.";
    }
    else {
        cout << "\nPassengers waiting to board:";
        for (int i = firstPassengerPos; i <= lastPassengerPos; i++) {
            cout << "\n" << (i - firstPassengerPos + 1) << ". " << passengerList[i];
        }
    }
}

int main() {
    int terminalCapacity;
    cout << "=== BUS TERMINAL MANAGEMENT SYSTEM ===";
    cout << "\nEnter maximum capacity for passenger waiting area: ";
    cin >> terminalCapacity;

    PassengerQueue waitingArea(terminalCapacity);

    char choice;
    do {
        cout << "\n\n=== TERMINAL OPERATIONS ===";
        cout << "\n1. New passenger arrives";
        cout << "\n2. Board next passenger onto bus";
        cout << "\n3. View next passenger to board";
        cout << "\n4. View last passenger in waiting area";
        cout << "\n5. Display all waiting passengers";
        cout << "\n6. Check waiting area status";
        cout << "\n0. Close terminal operations";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {
            case '1': {
                if (waitingArea.IsWaitingAreaFull()) {
                    cout << "\nWaiting area is at full capacity! Next bus arriving soon.";
                }
                else {
                    string passengerName;
                    cout << "\nEnter passenger name: ";
                    cin >> passengerName;
                    waitingArea.AddPassenger(passengerName);
                }
                break;
            }
            case '2': {
                waitingArea.BoardPassenger();
                break;
            }
            case '3': {
                if (waitingArea.IsWaitingAreaEmpty()) {
                    cout << "\nWaiting area is empty - no passengers to board.";
                }
                else {
                    cout << "\nNext passenger boarding: " << waitingArea.NextPassenger();
                }
                break;
            }
            case '4': {
                if (waitingArea.IsWaitingAreaEmpty()) {
                    cout << "\nWaiting area is empty.";
                }
                else {
                    cout << "\nLast passenger in line: " << waitingArea.LastPassenger();
                }
                break;
            }
            case '5': {
                waitingArea.DisplayAllPassengers();
                break;
            }
            case '6': {
                if (waitingArea.IsWaitingAreaEmpty()) {
                    cout << "\nWaiting area is empty.";
                }
                else if (waitingArea.IsWaitingAreaFull()) {
                    cout << "\nWaiting area is at full capacity!";
                }
                else {
                    cout << "\nWaiting area has passengers but not full.";
                }
                break;
            }
            case '0': {
                cout << "\nClosing terminal operations. Have a nice day!";
                break;
            }
            default: {
                cout << "\nInvalid option. Please select a valid operation.";
            }
        }
    } while (choice != '0');

    return 0;
}
