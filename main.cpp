#include <iostream>
#include <string>

using namespace std;

const int MAX = 100;

string appNo[MAX];
string studentId[MAX];
string firstName[MAX];
string fatherName[MAX];
string genderArr[MAX];
string nationality[MAX];
string dob[MAX];
string studentType[MAX];
string studyMode[MAX];
string streamArr[MAX];
string preferred[MAX];
double gpa[MAX];
int esslce[MAX];
string exemption[MAX];
string admitStatus[MAX];
string registration[MAX];
string placement[MAX];
string finalDepartment[MAX];

string departments[5] = {
    "Architecture",
    "Computer Science",
    "Accounting and Finance",
    "Marketing Management",
    "Management"
};

string deptCodes[5] = {"ARCH", "CS", "ACF", "MM", "MGT"};

int studentTotal = 0;

int userRole = 0;

int findApp(string number) {
    for (int i = 0; i < studentTotal; i++) {
        if (appNo[i] == number) {
            return i;
        }
    }
    return -1;
}

void showStudent(int i) {
    cout << endl << "--- Student Details ---" << endl;

    cout << "Application no: " << appNo[i] << endl;
    cout << "Student ID: " << studentId[i] << endl;
    cout << "Name: " << firstName[i] << " " << fatherName[i] << endl;
    cout << "Gender: " << genderArr[i] << endl;
    cout << "Nationality: " << nationality[i] << endl;
    cout << "Date of birth: " << dob[i] << endl;

    cout << "Student type: " << studentType[i] << endl;
    cout << "Study mode: " << studyMode[i] << endl;
    cout << "Stream: " << streamArr[i] << endl;
    cout << "Preferred department: " << preferred[i] << endl;

    cout << "GPA: " << gpa[i] << endl;
    cout << "ESSLCE result: " << esslce[i] << endl;

    cout << "Exemption card: " << exemption[i] << endl;
    cout << "Admission: " << admitStatus[i] << endl;

    cout << "Registration: " << registration[i] << endl;

    if (registration[i] == "Registered") {
        cout << "Course slip: Issued" << endl;
    } else {
        cout << "Course slip: Not issued" << endl;
    }

    cout << "Placement: " << placement[i] << endl;
    cout << "Final department: " << finalDepartment[i] << endl;
}

void addStudent() {
    if (studentTotal >= MAX) {
        cout << "Student list is full." << endl;
        return;
    }

    int i = studentTotal;
    int choice;

    cout << endl << "--- Add Student ---" << endl;

    appNo[i] = "APP-" + to_string(i + 1);
    cout << "Application number: " << appNo[i] << endl;

    cout << "First name: ";
    cin >> firstName[i];
    cout << "Father's name: ";
    cin >> fatherName[i];

    cout << "Gender (1=Male 2=Female): ";
    cin >> choice;

    while (choice < 1 || choice > 2) {
        cout << "Enter 1 or 2: ";
        cin >> choice;
    }

    if (choice == 1) {
        genderArr[i] = "Male";
    } else {
        genderArr[i] = "Female";
    }

    cout << "Nationality: ";
    cin >> nationality[i];
    cout << "Date of birth (DD/MM/YYYY): ";
    cin >> dob[i];

    cout << "Student type (1=New 2=Transfer): ";
    cin >> choice;
    while (choice < 1 || choice > 2) {
        cout << "Enter 1 or 2: ";
        cin >> choice;
    }

    if (choice == 1) {
        studentType[i] = "New";
    } else {
        studentType[i] = "Transfer";
    }

    cout << "Study mode (1=Regular 2=Extension): ";
    cin >> choice;
    while (choice < 1 || choice > 2) {
        cout << "Enter 1 or 2: ";
        cin >> choice;
    }
    if (choice == 1) {
        studyMode[i] = "Regular";
    } else {
        studyMode[i] = "Extension";
    }

    cout << "Stream (1=Natural Science 2=Social Science): ";
    cin >> choice;

    while (choice < 1 || choice > 2) {
        cout << "Enter 1 or 2: ";
        cin >> choice;
    }
    if (choice == 1) {
        streamArr[i] = "Natural Science";
    } else {
        streamArr[i] = "Social Science";
    }

    cout << "Preferred department:" << endl;
    for (int j = 0; j < 5; j++) {
        cout << j + 1 << ". " << departments[j] << endl;
    }

    cout << "Choice: ";
    cin >> choice;
    while (choice < 1 || choice > 5) {
        cout << "Enter 1 to 5: ";
        cin >> choice;
    }
    preferred[i] = departments[choice - 1];

    cout << "GPA (0 - 4): ";
    cin >> gpa[i];

    while (gpa[i] < 0 || gpa[i] > 4) {
        cout << "Enter a GPA from 0 to 4: ";
        cin >> gpa[i];
    }

    cout << "ESSLCE result (200 - 600): ";
    cin >> esslce[i];
    while (esslce[i] < 200 || esslce[i] > 600) {
        cout << "Enter a result from 200 to 600: ";
        cin >> esslce[i];
    }

    if (studentType[i] == "Transfer") {
        cout << "Exemption card submitted? (1=Yes 2=No): ";
        cin >> choice;
        while (choice < 1 || choice > 2) {
            cout << "Enter 1 or 2: ";
            cin >> choice;
        }

        if (choice == 1) {
            exemption[i] = "Submitted";
        } else {
            exemption[i] = "Not submitted";
        }
    } else {
        exemption[i] = "Not needed";
    }

    studentId[i] = "Not assigned";
    admitStatus[i] = "Pending";
    registration[i] = "Not registered";

    placement[i] = "Not placed";
    finalDepartment[i] = "None";
    studentTotal++;


    cout << endl << "Student added. Application number: " << appNo[i] << endl;
}

void viewStudents() {
    if (studentTotal == 0) {
        cout << "\nNo students added yet.\n";
        return;
    }

    cout << "\n--- All Students ---\n";

    cout << "AppNo\tID\tName\tDepartment\tAdmission\tRegistration\tPlacement\n";

    for (int i = 0; i < studentTotal; i++) {
        cout << appNo[i] << "\t"
             << studentId[i] << "\t"
             << firstName[i] << " " << fatherName[i] << "\t"
             << preferred[i] << "\t"
             << admitStatus[i] << "\t"
             << registration[i] << "\t"
             << placement[i] << "\n";
    }

    cout << "Total: " << studentTotal << "\n";
}

void searchStudent() {
    cout << "\n--- Search Student ---\n";
    cout << "1. Application number\n";
    cout << "2. Student ID\n";

    cout << "3. Name\n";
    cout << "0. Cancel\n";

    int choice;
    cout << "Choice: ";
    cin >> choice;

    while (choice < 0 || choice > 3) {
        cout << "Enter 0 to 3: ";
        cin >> choice;
    }

    if (choice == 0) {
        return;
    }

    string text;

    if (choice == 1) {
        cout << "Application number: ";
        cin >> text;
        int i = findApp(text);

        if (i == -1) {
            cout << "No student found." << endl;
        } else {
            showStudent(i);
        }
    } else if (choice == 2) {
        cout << "Student ID: ";
        cin >> text;

        int found = -1;
        for (int i = 0; i < studentTotal; i++) {
            if (studentId[i] == text) {
                found = i;
            }
        }

        if (found == -1) {
            cout << "No student found." << endl;
        } else {
            showStudent(found);
        }
    } else {
        cout << "Name or part of name: ";
        cin >> text;

        int count = 0;
        for (int i = 0; i < studentTotal; i++) {
            if (firstName[i].find(text) != string::npos || fatherName[i].find(text) != string::npos) {
                cout << appNo[i] << "  " << firstName[i] << " " << fatherName[i] << "\n";
                count++;
            }
        }

        if (count == 0) {
            cout << "No student found." << endl;
            return;
        }

        cout << "Enter application number to view: ";
        cin >> text;

        int i = findApp(text);
        if (i == -1) {
            cout << "No student found." << endl;
        } else {
            showStudent(i);
        }
    }
}

void admission() {
    cout << "\n--- Admission ---\n";
    int pending = 0;

    for (int i = 0; i < studentTotal; i++) {
        if (admitStatus[i] == "Pending") {
            cout << appNo[i] << "  " << firstName[i] << " " << fatherName[i]
                 << "  Type: " << studentType[i] << "  GPA: " << gpa[i]
                 << "  Preferred: " << preferred[i] << endl;
            pending++;
        }
    }

    if (pending == 0) {
        cout << "No pending applications." << endl;
        return;
    }

    string number;
    cout << "Enter application number: ";
    cin >> number;

    int i = findApp(number);
    if (i == -1) {
        cout << "Application not found." << endl;
        return;
    }

    if (admitStatus[i] != "Pending") {
        cout << "This application is already " << admitStatus[i] << "." << endl;
        return;
    }

    cout << endl << "Applicant: " << firstName[i] << " " << fatherName[i] << endl;
    cout << "Mode: " << studyMode[i] << ", Stream: " << streamArr[i] << ", GPA: " << gpa[i] << endl;

    cout << "1. Accept" << endl;
    cout << "2. Reject" << endl;

    cout << "0. Cancel" << endl;

    int choice;
    cout << "Choice: ";
    cin >> choice;

    while (choice < 0 || choice > 2) {
        cout << "Enter 0, 1 or 2: ";
        cin >> choice;
    }

    if (choice == 1) {
        string code = "";

        for (int j = 0; j < 5; j++) {
            if (preferred[i] == departments[j]) {
                code = deptCodes[j];
            }
        }

        string cls = "R";
        if (studyMode[i] == "Extension") {
            cls = "E";
        }

        studentId[i] = cls + code + "/26n/" + to_string(101 + i);
        admitStatus[i] = "Accepted";
        cout << "Accepted. Student ID: " << studentId[i] << endl;
    } else if (choice == 2) {
        admitStatus[i] = "Rejected";
        cout << "Rejected." << endl;
    } else {
        cout << "Cancelled." << endl;
    }
}

void registerStudent() {
    cout << "\n--- Register Student ---\n";

    int count = 0;
    for (int i = 0; i < studentTotal; i++) {
        if (admitStatus[i] == "Accepted" && registration[i] == "Not registered") {
            cout << appNo[i] << "  " << studentId[i] << "  "
                 << firstName[i] << " " << fatherName[i] << endl;
            count++;
        }
    }

    if (count == 0) {
        cout << "No accepted student is waiting for registration." << endl;
        return;
    }

    string number;
    cout << "Enter application number: ";
    cin >> number;

    int i = findApp(number);

    if (i == -1) {
        cout << "Application not found." << endl;
        return;
    }
    if (admitStatus[i] != "Accepted") {
        cout << "Only accepted students can register." << endl;
        return;
    }
    if (registration[i] == "Registered") {
        cout << "Student is already registered." << endl;
        return;
    }

    int choice;
    cout << "Register " << firstName[i] << " " << fatherName[i] << "? (1=Yes 0=No): ";
    cin >> choice;
    while (choice != 0 && choice != 1) {
        cout << "Enter 0 or 1: ";
        cin >> choice;
    }

    if (choice == 1) {
        registration[i] = "Registered";
        cout << "Student registered. First semester course slip issued." << endl;
    } else {
        cout << "Cancelled." << endl;
    }
}

void placeStudent() {
    cout << "\n--- Department Placement ---\n";
    int count = 0;

    for (int i = 0; i < studentTotal; i++) {
        if (registration[i] == "Registered") {
            cout << appNo[i] << "  " << studentId[i] << "  "
                 << firstName[i] << " " << fatherName[i] << "  "
                 << streamArr[i] << "  GPA: " << gpa[i]
                 << "  Preferred: " << preferred[i]
                 << "  Status: " << placement[i] << endl;
            count++;
        }
    }

    if (count == 0) {
        cout << "No registered students yet." << endl;
        return;
    }

    string number;
    cout << "Enter application number: ";
    cin >> number;

    int i = findApp(number);
    if (i == -1) {
        cout << "Application not found." << endl;
        return;
    }

    if (registration[i] != "Registered") {
        cout << "Register the student first." << endl;
        return;
    }

    cout << "\nName: " << firstName[i] << " " << fatherName[i] << "\n";
    cout << "Stream: " << streamArr[i] << ", GPA: " << gpa[i] << "\n";
    cout << "Preferred department: " << preferred[i] << "\n";

    cout << "1. Put in preferred department\n";
    cout << "2. Put in another department\n";
    cout << "3. Requirements for preferred department not met\n";
    cout << "0. Cancel\n";

    int choice;
    cout << "Choice: ";
    cin >> choice;

    while (choice < 0 || choice > 3) {
        cout << "Enter 0 to 3: ";
        cin >> choice;
    }

    if (choice == 1) {
        finalDepartment[i] = preferred[i];
        placement[i] = "Placed";
        cout << "Saved. Department: " << finalDepartment[i] << "\n";
    } else if (choice == 2) {
        cout << "Choose department:\n";

        for (int j = 0; j < 5; j++) {
            cout << j + 1 << ". " << departments[j] << endl;
        }

        int d;
        cout << "Choice: ";
        cin >> d;
        while (d < 1 || d > 5) {
            cout << "Enter 1 to 5: ";
            cin >> d;
        }

        finalDepartment[i] = departments[d - 1];
        placement[i] = "Placed";
        cout << "Saved. Department: " << finalDepartment[i] << "\n";
    } else if (choice == 3) {
        finalDepartment[i] = "None";
        placement[i] = "Not met";

        cout << "Saved. Student did not meet requirements for " << preferred[i] << ".\n";
    } else {
        cout << "Cancelled.\n";
    }
}

void placementResults() {
    cout << "\n--- Placement Results ---\n";

    int count = 0;
    cout << "ID\tName\tPreferred\tFinal\tStatus\n";

    for (int i = 0; i < studentTotal; i++) {
        if (registration[i] == "Registered") {
            cout << studentId[i] << "\t"
                 << firstName[i] << " " << fatherName[i] << "\t"
                 << preferred[i] << "\t"
                 << finalDepartment[i] << "\t"
                 << placement[i] << "\n";
            count++;
        }
    }

    if (count == 0) {
        cout << "No registered students." << endl;
    }
}

void summary() {
    int pending = 0;
    int accepted = 0;
    int rejected = 0;

    int registered = 0;
    int placed = 0;

    int notMet = 0;
    int waiting = 0;

    for (int i = 0; i < studentTotal; i++) {
        if (admitStatus[i] == "Pending") {
            pending++;
        } else if (admitStatus[i] == "Accepted") {
            accepted++;
        } else if (admitStatus[i] == "Rejected") {
            rejected++;
        }

        if (registration[i] == "Registered") {
            registered++;

            if (placement[i] == "Placed") {
                placed++;
            } else if (placement[i] == "Not met") {
                notMet++;
            } else {
                waiting++;
            }
        }
    }

    cout << "\n--- Summary ---\n";
    cout << "Total applications: " << studentTotal << "\n";
    cout << "Pending: " << pending << "\n";
    cout << "Accepted: " << accepted << "\n";
    cout << "Rejected: " << rejected << "\n";

    cout << "Registered: " << registered << "\n";
    cout << "Placed: " << placed << "\n";
    cout << "Requirements not met: " << notMet << "\n";
    cout << "Waiting for placement: " << waiting << "\n";
}


void studentStatus() {
    cout << "\n--- Check My Status ---\n";

    int i;
    cout << "Enter your application index (0 - " << studentTotal - 1 << "): ";
    cin >> i;

    while (i < 0 || i >= studentTotal) {
        cout << "Enter a number from 0 to " << studentTotal - 1 << ": ";
        cin >> i;
    }

    showStudent(i);
}

void studentAddedInfo() {
    addStudent();

    cout << "Your number is " << studentTotal - 1 << ". Use it to check your status." << endl;
}

void studentMenu() {
    int choice = -1;

    while (true) {
        cout << endl << "--- Student Menu ---" << endl;
        cout << "1. Add my information" << endl;
        cout << "2. Check my status" << endl;
        cout << "0. Back" << endl;
        cout << "Choice: ";

        cin >> choice;

        if (choice == 1) {
            studentAddedInfo();
        } else if (choice == 2) {
            if (studentTotal == 0) {
                cout << "No students added yet." << endl;
            } else {
                studentStatus();
            }
        } else if (choice == 0) {
            break;
        } else {
            cout << "Wrong choice." << endl;
        }
    }
}

void admissionMenu() {
    int choice = -1;

    while (true) {
        cout << endl << "--- Admission Officer Menu ---" << endl;
        cout << "1. Review pending applications" << endl;
        cout << "2. Search a student" << endl;
        cout << "3. View all students" << endl;

        cout << "0. Back" << endl;
        cout << "Choice: ";

        cin >> choice;

        if (choice == 1) {
            admission();
        } else if (choice == 2) {
            searchStudent();
        } else if (choice == 3) {
            viewStudents();
        } else if (choice == 0) {
            break;
        } else {
            cout << "Wrong choice." << endl;
        }
    }
}

void registryMenu() {
    int choice = -1;

    while (true) {
        cout << endl << "--- Registry Officer Menu ---" << endl;
        cout << "1. Register a student" << endl;
        cout << "2. Search a student" << endl;
        cout << "3. View all students" << endl;

        cout << "4. Summary" << endl;

        cout << "0. Back" << endl;
        cout << "Choice: ";

        cin >> choice;

        if (choice == 1) {
            registerStudent();
        } else if (choice == 2) {
            searchStudent();
        } else if (choice == 3) {
            viewStudents();
        } else if (choice == 4) {
            summary();
        } else if (choice == 0) {
            break;
        } else {
            cout << "Wrong choice." << endl;
        }
    }
}

void departmentMenu() {
    int choice = -1;

    while (true) {
        cout << endl << "--- Department Officer Menu ---" << endl;
        cout << "1. Place a student" << endl;
        cout << "2. Placement results" << endl;
        cout << "3. Search a student" << endl;

        cout << "0. Back" << endl;
        cout << "Choice: ";

        cin >> choice;

        if (choice == 1) {
            placeStudent();
        } else if (choice == 2) {
            placementResults();
        } else if (choice == 3) {
            searchStudent();
        } else if (choice == 0) {
            break;
        } else {
            cout << "Wrong choice." << endl;
        }
    }
}

int main() {
    cout << "HEUC Student Registration System" << endl;

    int choice = -1;
    while (true) {
        cout << endl << "--- Select Role ---" << endl;
        cout << "1. Student" << endl;
        cout << "2. Admission officer" << endl;
        cout << "3. Registry officer" << endl;
        cout << "4. Department officer" << endl;

        cout << "0. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            userRole = 1;
            studentMenu();
        } else if (choice == 2) {
            userRole = 2;
            admissionMenu();
        } else if (choice == 3) {
            userRole = 3;
            registryMenu();
        } else if (choice == 4) {
            userRole = 4;
            departmentMenu();
        } else if (choice == 0) {
            cout << "Program closed." << endl;
            break;
        } else {
            cout << "Wrong choice." << endl;
        }
    }

    return 0;
}
