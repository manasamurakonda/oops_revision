// what is oops?
/*oops id object oriented programming. 
it is a programming paradigm in which every thing is represented using classes and objects.
oops is used to improve code reusability, code structure, code cleanliness etc */
// what is class?
/* class is nothing but representation of data and behaviour of a real world entity. when many entities have same behaviour and same kind of data we create a class for them instead of creating many variables seperately.
and for that class we create objects. class is nothing but a blue print of an object*/
// what is object?
/* object is instance of the class. classic is logical structure of class and object is the real entity which uses class and for objects memory is allocated in real.
 for example car is a class and benz, bmw etc are objects */
#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int age;
    int year;
    int marks;
    void grade()
    {
        if(this->marks<35)
            cout<<name<<" is a duller"<<endl;
        else if(this->marks<=75)
            cout<<name<<" is an average student"<<endl;
        else if(this->marks<=100)
            cout<<name<<" is a bright student"<<endl;
    }
};
int main()
{
    Student s1;
    s1.name = "manasa";
    s1.age = 20;
    s1.year = 4;
    s1.marks = 100;
    s1.grade();
    return 0;
}