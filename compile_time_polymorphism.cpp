// what is compile time polymorphism?
/* compile time polymorphism is a polymorphism, in which the method or function
 to be executed is determined by compiler at compile time 
 examples of compile time polymorphism is:
 1. method overloading
 2. constructor overloading
 3. operator overloading
 4. default arguments */
 #include<bits/stdc++.h>
 using namespace std;
 class Student{
    public:
        int maths;
        int english;
        int cpp;
        Student(int m,int e,int c)
        {
            maths = m;
            english = e;
            cpp = c;
        }
        // method overloading
        // same way we can overload constructors as weel
        // refer notes for operaor overloading 
        // learn about default arguments and how to write them in c++
        void print_marks(int matks,int english)
        {
            cout<<"average of marks of maths and english is: "<<(maths+english)/2<<endl;
        }
        void print_marks(int marks,int english,int cpp)
        {
            cout<<"average of marks of maths, english and cpp is: "<<(maths+english+cpp)/3<<endl;
        }
 };
 int main()
 {
    Student s1(98,99,100);
    s1.print_marks(98,99);
    cout<<endl;
    s1.print_marks(98,99,100);
    return 0;
 }