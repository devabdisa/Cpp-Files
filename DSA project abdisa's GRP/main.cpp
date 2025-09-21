// 1. Abdisa Ketema - ID: RU0018/16
// 2. Naol Melaku - ID: RU0771/16
// 3. Sara Ali - ID: RU0891/16
// 4. Sakariye Warsame - ID: RU1599/16


#include<iostream>
#include<string>
using namespace std;

class BusQueue {
private:
    int frontIndex;
    int rearIndex;
    int maxSize;
    string* busQueue; // Stores bus numbers

public:
    BusQueue(int size) {
        if(size <= 0) {
            cout << "Queue size must be positive\n";
            maxSize = 5; // default size
        } else {
            maxSize = size;
        }
        frontIndex = -1;
        rearIndex = -1;
        busQueue = new string[maxSize];
    }

    ~BusQueue() {
        delete[] busQueue;
    }

    bool isTerminalEmpty() {
        return frontIndex == -1 || frontIndex > rearIndex;
    }

    bool isTerminalFull() {
        return rearIndex >= maxSize - 1;
    }

    void busArrival(string busNumber) {
        if(isTerminalFull()) {
            cout << "Terminal is full! Bus " << busNumber << " cannot enter.\n";
        } else {
            if(frontIndex == -1) {
                frontIndex = 0;
            }
            rearIndex++;
            busQueue[rearIndex] = busNumber;
            cout << "Bus " << busNumber << " has arrived at the terminal.\n";
        }
    }

    void busDeparture() {
        if(isTerminalEmpty()) {
            cout << "Terminal is empty! No buses to depart.\n";
        } else {
            string departingBus = busQueue[frontIndex];
            frontIndex++;
            cout << "Bus " << departingBus << " has departed from the terminal.\n";

            // Reset if terminal becomes empty
            if(frontIndex > rearIndex) {
                frontIndex = rearIndex = -1;
            }
        }
    }

    string nextBusToDepart() {
        if(isTerminalEmpty()) {
            return "No buses in terminal";
        }
        return busQueue[frontIndex];
    }

    string lastArrivedBus() {
        if(isTerminalEmpty()) {
            return "No buses in terminal";
        }
        return busQueue[rearIndex];
    }

    void displayAllBuses() {
        if(isTerminalEmpty()) {
            cout << "No buses currently in terminal.\n";
        } else {
            cout << "Buses currently in terminal (in order of arrival):\n";
            for(int i = frontIndex; i <= rearIndex; i++) {
                cout << " - " << busQueue[i] << endl;
            }
        }
    }
};

int main() {
    cout << "DSA group Assignment \t Section-1" << endl;
    cout << "NAME\t\t\t ID" << endl;
    cout << "Abdisa Ketema\t\t RU0018/16" << endl;
    cout << "Naol Melaku\t\t RU0771/16" << endl;
    cout << "Sara Ali\t\t RU0891/16" << endl;
    cout << "Sakariye Warsame\t RU1599/16" << endl;

    int terminalCapacity;
    cout << "=== BUS TERMINAL MANAGEMENT SYSTEM ===\n";
    cout << "Enter terminal capacity (max buses that can wait): ";
    cin >> terminalCapacity;

    BusQueue terminal(terminalCapacity);

    char choice;
    do {
        cout << "\n=== TERMINAL OPERATIONS ===";
        cout << "\n1. Record bus arrival";
        cout << "\n2. Record bus departure";
        cout << "\n3. View next bus to depart";
        cout << "\n4. View last arrived bus";
        cout << "\n5. Display all buses in terminal";
        cout << "\n0. Exit system";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {
            case '1': {
                string busNumber;
                cout << "Enter bus number: ";
                cin >> busNumber;
                terminal.busArrival(busNumber);
                break;
            }
            case '2': {
                terminal.busDeparture();
                break;
            }
            case '3': {
                cout << "Next bus to depart: " << terminal.nextBusToDepart() << endl;
                break;
            }
            case '4': {
                cout << "Last arrived bus: " << terminal.lastArrivedBus() << endl;
                break;
            }
            case '5': {
                terminal.displayAllBuses();
                break;
            }
            case '0': {
                cout << "Exiting system...\n";
                break;
            }
            default: {
                cout << "Invalid choice! Please try again.\n";
            }
        }
    } while(choice != '0');

    return 0;
}
