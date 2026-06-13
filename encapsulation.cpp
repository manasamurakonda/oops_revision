// what is encapsulation
/* encapsulation is nothing but binding or wrapping up data and 
methods in a single unit called class and restricting direct access to data using access specifiers.
encapsulation helps in data hiding and security. */
#include<bits/stdc++.h>
using namespace std;
class Teacher{
    public:
        string name;
        int age;
    private:
        int salary;
    public:
        void set_salary(int salary)
        {
            this->salary = salary;
        }
        int get_salary()
        {
            return this->salary;
        }
};
int main()
{
    Teacher t1;
    t1.name = "manasa";
    t1.age = 20;
    t1.set_salary(10000000);
    cout<<"salary of "<<t1.name<<" is: "<<t1.get_salary();
    return 0;
}