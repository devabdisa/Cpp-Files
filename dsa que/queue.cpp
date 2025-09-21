#include <iostream>

using namespace std;
class queueType {
private:
    int frontIndex;
    int rearIndex;
    int maxsize;
    int *queueList;
public:
    void Enqueue(int);
    void Dequeue();
    int frontElement();
    int rearElement();
    bool isQueueEmpty();
    bool isQueueFull();
    queueType(int queueSize);
    ~queueType();
};

queueType::queueType(int queueSize){
    if (queueSize <= 0) {
        cout << "Queue size must be a positive number";
        maxsize = 50;
    }
    else {
        maxsize = queueSize;
    }
    frontIndex = -1;
    rearIndex = -1;
    queueList = new int[maxsize];
}

queueType::~queueType() {
    delete[] queueList;
}

bool queueType::isQueueEmpty() {
    return (frontIndex == -1 && rearIndex == -1);
}

bool queueType::isQueueFull() {
    return ((rearIndex + 1) % maxsize == frontIndex);
}

void queueType::Enqueue(int item) {
    if (isQueueFull()) {
        cout << "\nQueue overflow";
    }
    else {
        if (isQueueEmpty()) {
            frontIndex = rearIndex = 0;
        }
        else {
            rearIndex = (rearIndex + 1) % maxsize;
        }
        queueList[rearIndex] = item;
        cout << "\nData is successfully stored";
    }
}

void queueType::Dequeue() {
    if (isQueueEmpty()) {
        cout << "\nQueue underflow";
    }
    else {
        if (frontIndex == rearIndex) {
            frontIndex = rearIndex = -1;
        }
        else {
            frontIndex = (frontIndex + 1) % maxsize;
        }
    }
}

int queueType::frontElement() {
    if (isQueueEmpty()) {
        cout << "Queue is empty";
        return -1;
    }
    return queueList[frontIndex];
}

int queueType::rearElement() {
    if (isQueueEmpty()) {
        cout << "Queue is empty";
        return -1;
    }
    return queueList[rearIndex];
}

int main() {
    queueType queueobj(5);
    char op;
Menu:
    cout << "\nPress 1 to Enqueue element into queue";
    cout << "\nPress 2 to Dequeue element from the queue";
    cout << "\nPress 3 to return front element of the queue";
    cout << "\nPress 4 to return rear element of the queue";
    cout << "\nPress 5 to print elements of the queue";
    cout << "\nSelect the Operation: ";
    cin >> op;

    switch (op) {
        case '1': {
            int item;
            cout << "\nEnter Element: ";
            cin >> item;
            queueobj.Enqueue(item);
            break;
        }
        case '2':
            if (queueobj.isQueueEmpty()) {
                cout << "Queue is empty";
            }
            else {
                queueobj.Dequeue();
            }
            break;
        case '3':
            if (queueobj.isQueueEmpty()) {
                cout << "Queue is empty";
            }
            else {
                cout << "Front element: " << queueobj.frontElement();
            }
            break;
        case '4':
            if (queueobj.isQueueEmpty()) {
                cout << "Queue is empty";
            }
            else {
                cout << "Rear element: " << queueobj.rearElement();
            }
            break;
        case '5': {
            queueType tempQueue = queueobj;
            cout << "\nQueue elements: ";
            while (!tempQueue.isQueueEmpty()) {
                cout << tempQueue.frontElement() << " ";
                tempQueue.Dequeue();
            }
            break;
        }
        default:
            cout << "\nInvalid option. Please try again.";
    }
    goto Menu;

    return 0;
}
