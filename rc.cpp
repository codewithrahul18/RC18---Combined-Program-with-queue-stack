// 🎯 Combined Program with queue + stack
#include <iostream>
#include <queue>
#include <stack>
#include <string>
using namespace std;

int main() {
    queue<string> ticketQueue;   // Ticket booking queue
    stack<string> undoStack;     // Undo actions
    stack<string> redoStack;     // Redo actions

    int mainChoice;

    do {
        cout << "\n====== MAIN MENU ======\n";
        cout << "1. Ticket Booking System (Queue)\n";
        cout << "2. Undo/Redo System (Stack)\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> mainChoice;

        if (mainChoice == 1) {
            // ---- Ticket Booking System ----
            int choice;
            do {
                cout << "\n--- Ticket Booking System ---\n";
                cout << "1. Add person to queue\n";
                cout << "2. Serve next person\n";
                cout << "3. Show first & last person in queue\n";
                cout << "4. Show all people in queue\n";
                cout << "0. Back to Main Menu\n";
                cout << "Enter choice: ";
                cin >> choice;

                if (choice == 1) {
                    string name;
                    cout << "Enter person's name: ";
                    cin >> name;
                    ticketQueue.push(name);
                    cout << name << " joined the queue.\n";
                }
                else if (choice == 2) {
                    if (!ticketQueue.empty()) {
                        cout << "Serving " << ticketQueue.front() << " (ticket given).\n";
                        ticketQueue.pop();
                    } else {
                        cout << "Queue is empty.\n";
                    }
                }
                else if (choice == 3) {
                    if (!ticketQueue.empty()) {
                        cout << "First in queue: " << ticketQueue.front() << endl;
                        cout << "Last in queue : " << ticketQueue.back() << endl;
                    } else {
                        cout << "Queue is empty.\n";
                    }
                }
                else if (choice == 4) {
                    if (!ticketQueue.empty()) {
                        cout << "People in queue: ";
                        queue<string> temp = ticketQueue; // copy for iteration
                        while (!temp.empty()) {
                            cout << temp.front() << " ";
                            temp.pop();
                        }
                        cout << endl;
                    } else {
                        cout << "Queue is empty.\n";
                    }
                }
            } while (choice != 0);
        }

        else if (mainChoice == 2) {
            // ---- Undo/Redo System ----
            int choice;
            do {
                cout << "\n--- Undo/Redo System ---\n";
                cout << "1. Do new action\n";
                cout << "2. Undo last action\n";
                cout << "3. Redo last undone action\n";
                cout << "4. Show current actions\n";
                cout << "0. Back to Main Menu\n";
                cout << "Enter choice: ";
                cin >> choice;

                if (choice == 1) {
                    string action;
                    cout << "Enter action (e.g., type_text, draw_line): ";
                    cin >> action;
                    undoStack.push(action);
                    // Clear redo stack
                    while (!redoStack.empty()) redoStack.pop();
                    cout << "Action performed: " << action << endl;
                }
                else if (choice == 2) {
                    if (!undoStack.empty()) {
                        cout << "Undo: " << undoStack.top() << endl;
                        redoStack.push(undoStack.top());
                        undoStack.pop();
                    } else {
                        cout << "Nothing to undo.\n";
                    }
                }
                else if (choice == 3) {
                    if (!redoStack.empty()) {
                        cout << "Redo: " << redoStack.top() << endl;
                        undoStack.push(redoStack.top());
                        redoStack.pop();
                    } else {
                        cout << "Nothing to redo.\n";
                    }
                }
                else if (choice == 4) {
                    if (undoStack.empty()) {
                        cout << "No actions performed yet.\n";
                    } else {
                        cout << "Current actions: ";
                        stack<string> temp = undoStack; // copy for iteration
                        vector<string> actions;
                        while (!temp.empty()) {
                            actions.push_back(temp.top());
                            temp.pop();
                        }
                        // stack gives reverse order, so print backwards
                        for (int i = actions.size()-1; i >= 0; i--) {
                            cout << actions[i] << " ";
                        }
                        cout << endl;
                    }
                }
            } while (choice != 0);
        }

    } while (mainChoice != 0);

    cout << "System closed. Bye!\n";
    return 0;
}
