// // Inheritane in C++//

// #include <iostream>
// using namespace std;
// // Base class
// class Employee
// {

// public:
//     int id;
//     float salary;
//     Employee(int inpId)
//     {
//         id = inpId;
//         salary = 34.0;
//     }
//     Employee() {}
// };
// // Syntex for inheriting the class (Derived class)
// /*class {{Derived-class-name}} : {{Visibility-mode}} {{base-class-name}}
// {
//     class  Members/methods/etc..
// }
// Note:
// 1. Defalut visibility mode is private
// 2. Public visibility Mode: Public members of the base class becomes public members of drived class
// 3. Private visibility Mode: Public members of the base class becomes pvt members of drived class
// 4. pvt members of a base class never be inherit by the drived class(pvt member never be inherited)
// */
// // Creating a Programmer class Derived form Employee Base class
// class Programmer : Employee
// {
// public:
//     int languageCode = 9;
//     Programmer(int inpId)
//     {
//         id = inpId;
//     }
//     void getData(){
//         cout<<id<<endl;
//     }
// };
// int main()
// {
//     Employee Harry(1), Faizan(2);
//     cout << Harry.salary << endl;
//     cout << Faizan.salary << endl;
//     Programmer skillF(10);
//     cout<<skillF.languageCode<<endl;
//     skillF.getData();
//     return 0;
// }

// Single Inheritance in C++//

// #include <iostream>
// using namespace std;

// class Base{
//     int data1; // private by default and is not inheritable
//     public:
//         int data2;
//         void setData();
//         int getData1();
//         int getData2();
// };
// void Base :: setData(void){
//     data1 = 10;
//     data2 = 20;
// }
// int Base :: getData1(){
//     return data1;
// }
// int Base :: getData2(){
//     return data2;
// }
// class Derived : public Base{  // Class is being derived publically
//     int data3;
//     public:
//         void process();
//         void display();

// };

// void Derived :: process(){
//     data3 = data2 * getData1();
// }
// void Derived :: display(){
//     cout<<"Value of data 1 is "<<getData1()<<endl;
//     cout<<"Value of data 2 is "<<data2<<endl;
//     cout<<"Value of data 3 is "<<data3<<endl;
// }
// int main(){
//     Derived der;
//     der.setData();
//     der.process();
//     der.display();
//     return 0;
// }

// //Introduction of protected //
// #include <iostream>
// using namespace std;
// class Base{
//     protected:
//         int a;
//     private:
//         int b;
// };
// /*
// For a protected member:
//                         Public derivation  private derivation   protected derivation
//     1.Private members    Not inherited        Not inherited        Not inherited
//     2.Public members      public                Private             protected
//     3.Protected members   protected             private             protected
// */

// class Derived : protected Base{

// };
// int main(){
//     Base b;
//     Derived d;
//     cout<<d.a;
//     return 0;
// }

// // MULTILEVEL INHERITANCE//
// #include <iostream>
// using namespace std;
// class Student{
//     protected:
//         int roll_number;
//     public:
//     void set_roll_number(int);
//     void get_roll_number(void);
// };

// void Student :: set_roll_number(int r){
//     roll_number = r;
// }
// void Student :: get_roll_number(){
//     cout<<"The roll number is "<<roll_number<<endl;
// }
// class Exam : public Student{
//     protected:
//         float maths;
//         float physics;
//     public:
//         void set_marks(float , float);
//         void get_marks(void);
// };
// void Exam :: set_marks(float m1 , float m2){
//     maths = m1;
//     physics = m2;
// }
// void Exam :: get_marks(){
//    cout<<"The marks obtained in maths are "<<maths<<endl;
//    cout<<"The marks obtained in physics are "<<physics<<endl;

// }
// class Result : public Exam{
//     float percentage;
//     public:
//         void display_result(){
//             get_roll_number();
//             get_marks();
//             cout<<"Your obtained percentage is "<<(maths+physics)/2<<"%"<<endl;

//         }
// };
// int main(){
//     Result harry;
//     harry.set_roll_number(87);
//     harry.set_marks(98.0, 94.0);
//     harry.display_result();
//     return 0;
// }

// // Multiple Inheritance//
// #include <iostream>
// using namespace std;

// // class Derived : visibility-mode base1 , visibility-mode base 2{
// //     Class Bodyof class "Derived"
// // }

// class Base1
// {
// protected:
//     int base1int;

// public:
//     void set_base1int(int a)
//     {
//         base1int = a;
//     }
// };

// class Base2
// {
// protected:
//     int base2int;

// public:
//     void set_base2int(int a)
//     {
//         base2int = a;
//     }
// };
// class Derived : public Base1, public Base2
// {
// public:
//     void show()
//     {
//         cout << "The value of base1 is " << base1int << endl;
//         cout << "The value of base2 is " << base2int << endl;
//         cout << "The the sum of the value is " << (base1int + base2int) << endl;
//     }
// };

// /*The inherited Derived class will look like this :
// Data members:
//     base1int --> protected
//     base2int --> protected
// Member functions:
//     set_base1int()--> public
//     set_base2int()--> public
//     set_show()--> public
// */
// int main()
// {
//     Derived faizan;
//     faizan.set_base1int(23);
//     faizan.set_base2int(45);
//     faizan.show();
//     return 0;
// }

// Exercise 1//
/*Create 2 classes:
    1. Simplecalculator-->>Takes input of two numbers using a utility fun and perform +,-,*,/ and displays the resukt using another function
    2. scientificcalculator-->>Takes input of 2 numbers using a utility fun and perform any four scientific operations of your choice and displays the result using another function
 Creating another class hybridCalculator and inherit it using these 2 classes:
 Q1.. What type of inheritance are you using..?
 Q2.. Which mode of inheritance are you using..?

*/
// #include <iostream>
// #include<cmath>
// using namespace std;
// class SimpleCalculator{
//     int a, b;
//     public:
//         void getdataSimple(){
//             cout<<"Enter the value of a here :"<<endl;
//             cin>>a;
//             cout<<"Enter the value of b here: "<<endl;
//             cin>>b;
//         }
//         void performOpertaionsSimple(){
//             cout<<"Add the value of a and b :"<<(a+b)<<endl;
//             cout<<"Sub the value of a and b :"<<(a-b)<<endl;
//             cout<<"Mul the value of a and b :"<<(a*b)<<endl;
//             cout<<"Div the value of a and b :"<<(a/b)<<endl;
//         }

// };

// class scientificCalculator{
//     int a, b;
//     public:
//         void getdataScientific(){
//             cout<<"Enter the value of a here :"<<endl;
//             cin>>a;
//             cout<<"Enter the value of b here: "<<endl;
//             cin>>b;
//         }
//         void performOperationsScientific(){
//             cout<<"The value of Cos(a) "<<cos(a)<<endl;
//             cout<<"The value of Sin(a) "<<sin(a)<<endl;
//             cout<<"The value of exp(a) "<<exp(a)<<endl;
//             cout<<"The value of tan(a) "<<tan(a)<<endl;
//         }

// };
// class HybridCalculator : public SimpleCalculator , public scientificCalculator{

// };

// int main(){
//     HybridCalculator calc;
//     calc.getdataScientific();
//     calc.performOperationsScientific();
//     return 0;
// }
//
// CREATION OF AMBIGUITY//
// #include <iostream>
// using namespace std;
// class Base1{
//     public:
//         void greet(){
//             cout<<"How are you ..?"<<endl;
//         }
// };
// class Base2{
//     public:
//         void greet(){
//             cout<<"Kaise ho aap..?"<<endl;
//         }
// };
// class Derived : public Base1, public Base2{
//     int a;
//     public:
//         void greet(){
//             Base1 :: greet();
//         }
// };
// class B{
//     public:
//         void say(){
//             cout<<"Hello world "<<endl;
//         }
// };
// class D{
//     int a;
//         public:
//             void say(){
//                 cout<<"Hello faizan "<<endl;
//             }
// };
// int main(){
//     // Base1 base1obj;
//     // Base2 base2obj;
//     // base1obj.greet();
//     // base2obj.greet();
//     // Derived d;
//     // d.greet();
//     B b;
//     b.say();
//     D d;
//     d.say();
//     return 0;
// }

// // Virtual Base class in c++//
// #include <iostream>
// using namespace std;
// /*
// Inheritance:
// student --> test [Done]
// student --> sports [ Done]
// test --> result [Done]
// sports --> result [Done]
// */
// class Student
// {
// protected:
//     int roll_no;

// public:
//     void set_number(int a)
//     {
//         roll_no = a;
//     }
//     void print_number(void)
//     {
//         cout << "The roll number is " << roll_no << endl;
//     }
// };
// class Test : virtual public Student
// {
// protected:
//     float maths, physics;

// public:
//     void set_marks(float m1, float m2)
//     {
//         maths = m1;
//         physics = m2;
//     }
//     void print_marks(void)
//     {
//         cout << "Your result is here :" << endl
//              << "Maths: " << maths << endl
//              << "Physics :" << physics << endl;
//     }
// };
// class Sports : virtual public Student
// {
// protected:
//     float score;

// public:
//     void set_score(float sc)
//     {
//         score = sc;
//     }
//     void print_score(void)
//     {
//         cout << "Your PT score is " << score << endl;
//     }
// };

// class Result : public Test, public Sports{
//     private:
//         float total;
//         public:
//             void display(void){
//                 total = maths+physics+score;
//                 print_number();
//                 print_marks();
//                 print_score();
//                 cout<<"Your total score is "<<total<<endl;
//             }
// };
// int main()
// {
//     Result faizan;
//     faizan.set_number(14);
//     faizan.set_marks(98.6, 99.4);
//     faizan.set_score(9);
//     faizan.display();
//     return 0;
// }

// // Constructors in derived class C++//
// #include <iostream>
// using namespace std;
// /*
// Case 1:
// class B : public A{
//     // Order of execution of constructor --> first A() then B()
// };
// Case 2:
// class A : public B , Public C{
//     // Oreder of execution of constructor --> B(), C() , A()
// };
// Case 3 :
// Class A : public B , Virtual public C{
//     // Oder of execution of Constructor --> C(), B(), A()
// };
// */
// class Base1
// {
//     int data1;

// public:
//     Base1(int i)
//     {
//         data1 = i;
//         cout << "Base1 class constructor called " << endl;
//     }
//     void printdatabase1(void)
//     {
//         cout << "The value of data1 is " << data1 << endl;
//     }
// };
// class Base2
// {
//     int data2;

// public:
//     Base2(int i)
//     {
//         data2 = i;
//         cout << "Base2 class constructor called " << endl;
//     }
//     void printdatabase2(void)
//     {
//         cout << "The value of data2 is " << data2 << endl;
//     }
// };
// // if we change the order of base classes then output will change
// class Derived : public Base1, public Base2
// {
//     int derived1, derived2;

// public:
//     // if we change the order of the classs here then the order will not affected
//     Derived(int a, int b, int c, int d) : Base1(a), Base2(b)
//     {
//         derived1 = c;
//         derived2 = d;
//         cout << "Derived class constructor called " << endl;
//     }
//     void printdataderived(void)
//     {
//         cout << "The value of derived1 is " << derived1 << endl;
//         cout << "The value of derived2 is " << derived2 << endl;
//     }
// };
// int main()
// {
//     Derived faizan(1,2,3,4);
//     faizan.printdatabase1();
//     faizan.printdatabase2();
//     faizan.printdataderived();
//     return 0;
// }

// // Initialisation list in Constructors in C++//
// #include <iostream>
// using namespace std;
// /*
// Syntax for initialization list in Constructor :
// constructor (argument-list) : Initialisation-section
// {
//     assignment + other code;
// }
// class Test{
//     int a;
//     int b;
//     public:
//         Test(int i, int j): a(i) , b(j){Constructor-body}
// }
// */
// class Test
// {
//     int a;
//     int b;

// public:
//     // Test(int i, int j) : a(i), b(j)
//     // Test(int i, int j) : a(i), b(i+j)
//     // Test(int i, int j) : a(i), b(2*j)
//     // Test (int i, int j) : a(i), b(a+j)
//     Test (int i, int j) : b(j), a(i+b) //-->> This will create prlbm bcz a will be initialized first
//     {
//         cout << "Constructor Executed "<< endl;
//         cout << "Value of a is " << a << endl;
//         cout << "Value of b is " << b << endl;
//     } //{Constructor-body}
// };
// int main()
// {
//     Test t(4,6);
//     return 0;
// }

// // Pointers revisit //
// #include <iostream>
// using namespace std;

// int main(){
//     // basic example
//     // It store the address of a in memory  this example 
//     int a = 4;
//     int* ptr = &a;
//     cout<<"The value of a is "<<*(ptr)<<endl; // dereference ptr extract value from the address 
//     //New keywords
//     int *p = new int(40);
//     cout<<"The value at address p is "<< *(p)<<endl;

//     int *arr = new int[3];
//     arr[0] = 10;
//     arr[1] = 20;
//     // *(arr+1) = 20; // This will also give the same output
//     arr[2] = 30;
//      // delete operator or keyword
//     // delete[] arr; // Through this we are create this array free to store other value and this will give the garbage value to us
//     cout<<"The value of arr[0] is "<<arr[0]<<endl;
//     cout<<"The value of arr[1] is "<<arr[1]<<endl;
//     cout<<"The value of arr[2] is "<<arr[2]<<endl;
//     return 0;
// }


//Pointers in class //
#include <iostream>
using namespace std;
class Complex{
    int real, imaginary;
    public:
        void getdata(){
            cout<<"The real part is "<<real<<endl;
            cout<<"The imaginary part is "<<imaginary<<endl;
        }
        void setdata(int a, int b){
            real = a;
            imaginary = b;
        }
};

int main(){
    // Complex c1;
    // Complex *ptr = &c1;
    Complex *ptr = new Complex;
    // (*ptr).setdata(1,5); // is exectly same as 
    ptr->setdata(1,5); // arrow operator we use this instead of above as well
    (*ptr).getdata();

    //Array of objects //
     Complex *ptr1 = new Complex[4]; //this will create array of objects 
    // (*ptr).setdata(1,5); // is exectly same as 
    ptr1->setdata(1,5); // arrow operator we use this instead of above as well
    // (*ptr).getdata();
    ptr1->getdata();
    return 0;
}