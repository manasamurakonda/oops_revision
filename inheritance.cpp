// what is inheritance?
/* when properties of base class are passed to derived class, then we can called derived class inherited from base class.
and the process is called inheritance */
/* inheritance is used for code reusability. */
/* there will be mode of inheritance like public, protected, private */
#include<bits/stdc++.h>
using namespace std;
class Person{
    public:
        string name;
        int age;
    Person(string n,int a)
    {
        name = n;
        age = a;
    }
};
class Student : public Person{
    public:
        int marks;
        Student(string n,int a,int m) : Person(n,a)
        {
            marks = m;
        }
};
int main()
{
    Student s1("manasa",20,100);
    cout<<s1.name<<endl;
    cout<<s1.age<<endl;
    cout<<s1.marks<<endl;
    return 0;
}