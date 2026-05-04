#include <iostream>
#include <vector>
using namespace std;

// Template Class
template <class T>
class Student {
    T id;
    string name;

public:
    // Constructor
    Student(T i, string n) {
        id = i;
        name = n;
    }

    // Display function
    void display() {
        cout << "ID: " << id << " | Name: " << name << endl;
    }

    // Getter for ID
    T getId() {
        return id;
    }
};

int main() {

    vector<Student<int>> students;
    int choice;

    while(true) {

        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Remove Student by ID";
        cout << "\n4. Search Student by ID";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        if(choice == 0) break;

        int id;
        string name;

        switch(choice) {

            case 1:
                cout << "Enter ID: ";
                cin >> id;
                cout << "Enter Name: ";
                cin >> name;

                students.push_back(Student<int>(id, name));
                cout << "Student added\n";
                break;

            case 2:
                cout << "\nAll Students:\n";
                for(int i = 0; i < students.size(); i++) {
                    students[i].display();
                }
                break;

            case 3:
                cout << "Enter ID to remove: ";
                cin >> id;

                for(int i = 0; i < students.size(); i++) {
                    if(students[i].getId() == id) {
                        students.erase(students.begin() + i);
                        cout << "Student removed\n";
                        break;
                    }
                }
                break;

            case 4:
                cout << "Enter ID to search: ";
                cin >> id;

                for(int i = 0; i < students.size(); i++) {
                    if(students[i].getId() == id) {
                        students[i].display();
                        break;
                    }
                }
                break;

            default:
                cout << "Invalid choice\n";
        }
    }

    cout << "Program Ended\n";
    return 0;
}