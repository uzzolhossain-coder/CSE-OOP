#include <iostream>
using namespace std;

class Student {
private:
    string name;
    string id;
    int age;
    double cgpa;
    double salary;
    public:
    Student() { // Constractor default

        age = 0;
        cgpa = 0.0;
        salary = 0.0;


    }
    Student(string n, string i, int a, double c,double s) { // permas constractor
        name = n;
        id = i;
        age = a;
        cgpa = c;
        salary = s;

    }
    Student(const Student &s) { // coppy constractor
        name = s.name;
        id = s.id;
        age = s.age;
        cgpa = s.cgpa;
        salary = s.salary;


    }
    ~Student() {// destructor

    }

    string getName() { // get function
        return name;
    }
    void setName(string n) { // set function
        name = n;
    }
    string getId() {
        return id;
    }
    void setId(string n) {
        id = n;
    }
    int getAge() {
        return age;
    }
    void setAge(int a) {
        age = a;
    }
    double getCgpa() {
        return cgpa;
    }
    void setCgpa(double c) {
        cgpa = c;
    }
     double getSalary() {
        return salary;
    }
    void setSalary(double s) {
        salary = s;
    }
    void display() {
        cout<<"____________________________"<<endl;
        cout<<"Name     : "<<name<<endl;
        cout<<"Id       : "<<id<<endl;
        cout<<"Age      : "<<age<<endl;
        cout<<"Cgpa     : "<<cgpa<<endl;
        cout<<"Salary   : "<<salary<< " tk" <<endl;
        cout << "_____________________________"<<endl;

    }

};

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

Student uzzol("M.Uzzol Hossain","20254023124",22,3.65,60000.2);
    uzzol.display();
    Student uttom("Uttom Kumar baram","2025420311",23,3.54,60000.2);
    uttom.display();
    Student riasa("Mst raisa mim","20254203109",25,3.90,60000.9);
    riasa.display();
    Student srijila("Mst.Srijila jahan ","20254203091",23,3.80,60000.9);
    srijila.display();
    Student mohsin("Md.Mohosin","20254203086",23,3.60,60000.9);
    mohsin.display();

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}