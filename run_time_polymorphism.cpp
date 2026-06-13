// what is run time polymorphism?
/* run time polymorphism is a polymorphism in which the method to be executed is decided in run time 
examples of run time polymorphism are:
1. method overriding
2. virtual functions */
#include<bits/stdc++.h>
using namespace std;
class Parent{
    public: 
        void print()
        {
            cout<<"hey i am in Parent class"<<endl;
        }
};
class Child : public Parent{
    public:
        // method overriding
        void print()
        {
            cout<<"hey i am in Child class"<<endl;
        }
};
int main()
{
    Child c;
    c.print();
    return 0;
}