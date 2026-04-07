#include <iostream>
#include <vector>
using namespace std;


struct Student {
    int studentID;
    string name;
    string course;
    float gpa;
};

// Function to get academic standing
string getStanding(float gpa) {
    if (gpa >= 90 && gpa <= 100) return "Excellent";
    else if (gpa >= 80) return "Very Good";
    else if (gpa >= 70) return "Good";
    else if (gpa >= 60) return "Passing";
    else return "Failed";
}

// Check if ID already exists
bool isIDExists(vector<Student>& students, int id) {
    for (auto s : students) {
        if (s.studentID == id)
            return true;
    }
    return false;
}

// Add student
void addStudent(vector<Student>& students) {
    Student s;

    cout << "\nEnter Student ID: ";
    cin >> s.studentID;

    while (isIDExists(students, s.studentID)) {
        cout << "ID already exists! Enter another ID: ";
        cin >> s.studentID;
    }

    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, s.name);

    cout << "Enter Course: ";
    getline(cin, s.course);

    cout << "Enter GPA (0-100): ";
    cin >> s.gpa;

    students.push_back(s);
    cout << "Student added successfully!\n";
}

// Display students
void displayStudents(vector<Student>& students) {
    if (students.empty()) {
        cout << "\nNo records found.\n";
        return;
    }

    cout << "\n--- Student Records ---\n";
    cout << "ID\tName\t\tCourse\t\tGPA\tStanding\n";

    for (auto s : students) {
        cout << s.studentID << "\t"
             << s.name << "\t\t"
             << s.course << "\t\t"
             << s.gpa << "\t"
             << getStanding(s.gpa) << endl;
    }
}

// Edit student
void editStudent(vector<Student>& students) {
    int id;
    cout << "\nEnter Student ID to edit: ";
    cin >> id;

    for (auto &s : students) {
        if (s.studentID == id) {
            cin.ignore();
            cout << "Enter new name: ";
            getline(cin, s.name);

            cout << "Enter new course: ";
            getline(cin, s.course);

            cout << "Enter new GPA: ";
            cin >> s.gpa;

            cout << "Student updated successfully!\n";
            return;
        }
    }

    cout << "Student not found!\n";
}

// Delete student
void deleteStudent(vector<Student>& students) {
    int id;
    cout << "\nEnter Student ID to delete: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].studentID == id) {
            students.erase(students.begin() + i);
            cout << "Student deleted successfully!\n";
            return;
        }
    }

    cout << "Student not found!\n";
}

// Main menu
int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Add Student\n";
        cout << "2. Edit Student\n";
        cout << "3. Delete Student\n";
        cout << "4. Display Students\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(students); break;
            case 2: editStudent(students); break;
            case 3: deleteStudent(students); break;
            case 4: displayStudents(students); break;
            case 5: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}