// what is a destructor?
/* destructor is opposite of constructor,
destructor is used to deallocate or free the memory */
/* statically allocated memory is deallocated default but we have to take
 care of dynamically allocated memory */
#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
        string name;
        int age;
        int *cgpa;
        Student(){
            cout<<"hey this is constructor of student class"<<endl;
        }
        ~Student()
        {
            cout<<"hey i am destructor"<<endl;
        }
};
int main()
{
    Student s1;
    return 0;
}

