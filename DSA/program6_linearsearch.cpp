#include <iostream>
#include <cstring>

using namespace std;

struct Student {
    int id;
    char name[50];
    int age;
};

// Function to perform linear search by student ID
int searchByID(Student students[], int size, int id) {
    for (int i = 0; i < size; ++i) {
        if (students[i].id == id) {
            return i;
        }
    }
    return -1; // Return -1 if not found
}

// Function to perform linear search by student name
int searchByName(Student students[], int size, const char* name) {
    for (int i = 0; i < size; ++i) {
        if (strcmp(students[i].name, name) == 0) {
            return i;
        }
    }
    return -1; // Return -1 if not found
}

// Function to perform linear search by student age
int searchByAge(Student students[], int size, int age) {
    for (int i = 0; i < size; ++i) {
        if (students[i].age == age) {
            return i;
        }
    }
    return -1; // Return -1 if not found
}

int main() {
    const int maxSize = 100; // Maximum number of students
    Student students[maxSize] = {{101, "John", 20}, {102, "Alice", 22}, {103, "Bob", 21}}; // Sample student data
    int size = 3; // Number of students in the array

    int choice;
    do {
        cout << "Choose an option:\n";
        cout << "1. Search by Student ID\n";
        cout << "2. Search by Student Name\n";
        cout << "3. Search by Student Age\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int id;
                cout << "Enter Student ID: ";
                cin >> id;
                int index = searchByID(students, size, id);
                if (index != -1) {
                    cout << "Student found at index " << index << endl;
                } else {
                    cout << "Student not found." << endl;
                }
                break;
            }
            case 2: {
                char name[50];
                cout << "Enter Student Name: ";
                cin >> name;
                int index = searchByName(students, size, name);
                if (index != -1) {
                    cout << "Student found at index " << index << endl;
                } else {
                    cout << "Student not found." << endl;
                }
                break;
            }
            case 3: {
                int age;
                cout << "Enter Student Age: ";
                cin >> age;
                int index = searchByAge(students, size, age);
                if (index != -1) {
                    cout << "Student found at index " << index << endl;
                } else {
                    cout << "Student not found." << endl;
                }
                break;
            }
            case 4:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Please enter a number between 1 and 4.\n";
        }
    } while (choice != 4);

    return 0;
}
