#include <iostream>
using namespace std;


struct Student {
    int roll;
    string name;
    float gpa;
    Student* next;
};


Student* head = NULL;

// Function to add student
void addStudent(int roll, string name, float gpa) {
    Student* newStudent = new Student; 
    newStudent->roll = roll;
    newStudent->name = name;
    newStudent->gpa = gpa;
    newStudent->next = NULL;

    if (head == NULL) { 
        head = newStudent;
    } else {
        Student* temp = head;
        while (temp->next != NULL) { 
            temp = temp->next;
        }
        temp->next = newStudent;
    }
    cout << " Student added successfully!"<<endl;
}

// Function to delete student by roll number
void deleteStudent(int roll) {
    if (head == NULL) {
        cout << " No students to delete."<<endl;
        return;
    }

    Student* temp = head;
    Student* prev = NULL;

   
    if (temp != NULL && temp->roll == roll) {
        head = temp->next;
        delete temp;
        cout << " Student deleted."<<endl;
        return;
    }

    
    while (temp != NULL && temp->roll != roll) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << " Student not found."<<endl;
        return;
    }

    prev->next = temp->next;
    delete temp;
    cout << "? Student deleted.\n";
}

// Function to search student
void searchStudent(int roll) {
    Student* temp = head;
    while (temp != NULL) {
        if (temp->roll == roll) {
            cout << "Student Found:"<<endl;
            cout << "Roll: " << temp->roll << "\nName: " << temp->name << "\nGPA: " << temp->gpa << endl;
            return;
        }
        temp = temp->next;
    }
    cout << " Student not found." <<endl;
}

// Function to display all students
void displayAll() {
    if (head == NULL) {
        cout << " No students in the list."<<endl;
        return;
    }

    Student* temp = head;
    cout << " Student Records:"<<endl;
    while (temp != NULL) {
        cout << "Roll: " << temp->roll << ", Name: " << temp->name << ", GPA: " << temp->gpa << endl;
        temp = temp->next;
    }
}


int main() {
    int choice, roll;
    string name;
    float gpa;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Delete Student\n";
        cout << "3. Search Student\n";
        cout << "4. Display All Students\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Roll No: ";
                cin >> roll;
                cout << "Enter Name: ";
                cin >> name;
                cout << "Enter GPA: ";
                cin >> gpa;
                addStudent(roll, name, gpa);
                break;

            case 2:
                cout << "Enter Roll No to delete: ";
                cin >> roll;
                deleteStudent(roll);
                break;

            case 3:
                cout << "Enter Roll No to search: ";
                cin >> roll;
                searchStudent(roll);
                break;

            case 4:
                displayAll();
                break;

            case 5:
                cout << " Exiting program...\n";
                break;

            default:
                cout << " Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}

