#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Student
{
public:
    int ID;
    string Name;
    int Marks;

    Student()
    {
        ID = 0;
        Name = "";
        Marks = 0;
    }
};

void displayStudentInfo(const Student &s)
{
    cout << "ID: " << s.ID << endl;
    cout << "Name: " << s.Name << endl;
    cout << "Marks: " << s.Marks << endl;
}
void addStudent(vector<Student> &students, int id, const string &name, int marks)
{
    Student s;
    s.ID = id;
    s.Name = name;
    s.Marks = marks;
    students.push_back(s);
}

void displayAllStudents(const vector<Student> &students)
{
    if (students.empty())
    {
        cout << "No students to display." << endl;
        return;
    }
    for (int i = 0; i < students.size(); i++)
    {
        displayStudentInfo(students[i]);
        cout << "------------------" << endl;
    }
}

Student *searchStudentByID(vector<Student> &students, int id)
{
    // Bubble Sort
    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].ID == id)
        {
            return &students[i];
        }
    }
    return nullptr;
}

bool deleteStudentByID(vector<Student> &students, int id)
{
    for (auto it = students.begin(); it != students.end(); it++)
    {
        if (it->ID == id)
        {
            students.erase(it);
            return true;
        }
    }
    return false;
}

void sortStudentsByID(vector<Student> &students)
{
    for (int i = 0; i < students.size() - 1; i++)
    {
        for (int j = 0; j < students.size() - i - 1; j++)
        {
            if (students[j].ID > students[j + 1].ID)
            {
                swap(students[j], students[j + 1]);
            }
        }
    }
}

int main()
{
    vector<Student> students;
    addStudent(students, 3, "Alice", 85);
    addStudent(students, 1, "Bob", 90);
    addStudent(students, 2, "Charlie", 78);
    cout << "All Students:" << endl;
    displayAllStudents(students);
    cout << "Sorting Students by ID..." << endl;
    sortStudentsByID(students);
    cout << "All Students after sorting:" << endl;
    displayAllStudents(students);
    int searchID = 2;
    Student *foundStudent = searchStudentByID(students, searchID);
    if (foundStudent)
    {
        cout << "Student found with ID " << searchID << ":" << endl;
        displayStudentInfo(*foundStudent);
    }
    else
    {
        cout << "Student with ID " << searchID << " not found." << endl;
    }
    int deleteID = 1;
    if (deleteStudentByID(students, deleteID))
    {
        cout << "Student with ID " << deleteID << " deleted." << endl;
    }
    else
    {
        cout << "Student with ID " << deleteID << " not found for deletion." << endl;
    }
    cout << "All Students after deletion:" << endl;
    displayAllStudents(students);
    return 0;
}