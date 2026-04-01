#include <iostream>
#include <string>

using namespace std;

struct address {
    string city;
    string zipcode;
};

union contactinfo {
    int phone;
    char emailInitial;
};

struct student {
    string name;
    int id;
    float gpa;
    address address;
    contactinfo contact;
    int contacttype; // 1 = phone, 2 = email initial
};

void getstudents(student s[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Enter the name of the student: ";
        getline(cin, s[i].name);

        cout << "Enter the ID of the student: ";
        cin >> s[i].id;

        cout << "Enter the GPA of the student: ";
        cin >> s[i].gpa;
        cin.ignore();

        cout << "Enter the city of the student: ";
        getline(cin, s[i].address.city);

        cout << "Enter the zipcode of the student: ";
        getline(cin, s[i].address.zipcode);

        cout << "Choose contact type (1 for phone, 2 for email initial): ";
        cin >> s[i].contacttype;

        if (s[i].contacttype == 1) {
            cout << "Enter phone number: ";
            cin >> s[i].contact.phone;
        } else {
            cout << "Enter first character of email: ";
            cin >> s[i].contact.emailInitial;
        }
        cin.ignore();
    }
}

void printstudents(student s[], int size) {
    for (int j = 0; j < size; j++) {
        cout << "\nStudent " << j + 1 << endl;
        cout << "Student Name: " << s[j].name << endl;
        cout << "Student ID: " << s[j].id << endl;
        cout << "Student GPA: " << s[j].gpa << endl;
        cout << "Student City: " << s[j].address.city << endl;
        cout << "Student Zipcode: " << s[j].address.zipcode << endl;

        if (s[j].contacttype == 1) {
            cout << "Phone: " << s[j].contact.phone << endl;
        } else {
            cout << "Email Initial: " << s[j].contact.emailInitial << endl;
        }
    }
}

void updatestudent(student* s) {
    s->name = "Updated Name";
    s->id = 12345;
    s->gpa = 4.0;
    s->address.city = "Updated City";
    s->address.zipcode = "Updated Zipcode";
    s->contacttype = 1;
    s->contact.phone = 5551234;
}

student createstudent() {
    student temp;

    temp.name = "Returned Student";
    temp.id = 99999;
    temp.gpa = 3.75;
    temp.address.city = "Eskisehir";
    temp.address.zipcode = "26000";
    temp.contacttype = 2;
    temp.contact.emailInitial = 'R';

    return temp;
}

int main() {
    student s[3];
    int size = 3;

    getstudents(s, size);

    cout << "\nOriginal Students:\n";
    printstudents(s, size);

    for (int k = 0; k < size; k++) {
        updatestudent(&s[k]);
    }

    cout << "\nAfter Update:\n";
    printstudents(s, size);

    student newstudent = createstudent();

    cout << "\nStudent Returned From Function:\n";
    cout << "Student Name: " << newstudent.name << endl;
    cout << "Student ID: " << newstudent.id << endl;
    cout << "Student GPA: " << newstudent.gpa << endl;
    cout << "Student City: " << newstudent.address.city << endl;
    cout << "Student Zipcode: " << newstudent.address.zipcode << endl;
    if (newstudent.contacttype == 1) {
        cout << "Phone: " << newstudent.contact.phone << endl;
    } else {
        cout << "Email Initial: " << newstudent.contact.emailInitial << endl;
    }

    cout << "\nSize of address struct: " << sizeof(address) << " bytes" << endl;
    cout << "Size of union contactinfo: " << sizeof(contactinfo) << " bytes" << endl;
    cout << "Size of student struct: " << sizeof(student) << " bytes" << endl;

    return 0;
}

