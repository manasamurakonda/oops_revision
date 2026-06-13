// what is a constructor?
/* constructor is a special method which is used for initialization of data.
constructor is a special method of class which is invoked automatically at the time of object creation.
constructor have same name as class.
constructor doesn't have return type.
memory allocation of object happens when constructor is called.
constructor is called every time an object is created. either it is called by programmer or by compiler.
we never declare constructor as private. constructor is always declared public */
// how many types of constructors are there?
/* there are 3 types of constructor
1. non-parameterized constructor 
2. parameterized constructor
3. copy constructor */
#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
        string name;
        int age;
        // non parameterized constructor
        Student(){
            cout<<"this is non parameterized constructor of student class"<<endl;
        }
        // parameterized constructor
        Student(string name,int age)
        {
            this->name = name;
            this->age = age;
            cout<<"hey this is parameterized consructor"<<endl;
        }
        Student(Student &s)
        {
            this->name = s.name;
            this->age = s.age;
            cout<<"hey this is copy constructor"<<endl;
        }
};
int main()
{
    Student s1;
    Student s2("manasa",20);
    Student s3(s2);
    return 0;
}
