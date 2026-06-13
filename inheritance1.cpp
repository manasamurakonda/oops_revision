// which constructor is called first?
/* base class constructor is called first when we create the object of derived class */
// which destructor is called first?
/* child destructor is called first */
#include<bits/stdc++.h>
using namespace std;
class Person{
    public:
        string name;
        int age;
        Person()
        {
            cout<<"hey this is base class constructor."<<endl;
        }
        ~Person()
        {
            cout<<"hey this is base class destructor."<<endl;
        }
};
class Student : public Person{
    public:
        int marks;
        Student(){
            cout<<"hey this is child class constructor."<<endl;
        }
        ~Student(){
            cout<<"hey this is child class destructor."<<endl;
        }
};
int main()
{
    Student s1;
    return 0;
}