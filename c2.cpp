// //OBJECT ORIENTED PROGRAMMING IN C++//

// // #include <iostream>
// // using namespace std;

// // class Employee
// // {
// //     private:
// //         int a, b ,c;
// //     public:
// //         int  d, e;
// //         void setdata(int a1, int b1, int c1);// Declaration
// //         void getdata(){
// //             cout<<"The value of a is "<<a<<endl;
// //             cout<<"The value of b is "<<b<<endl;
// //             cout<<"The value of c is "<<c<<endl;
// //             cout<<"The value of d is "<<d<<endl;
// //             cout<<"The value of e is "<<e<<endl;
// //          }

// // };
// // void Employee :: setdata(int a1, int b1, int c1){
// //     a = a1;
// //     b = b1;
// //     c = c1;
// // }
// // int main(){
// //     Employee harry;
// //     harry.d = 54;
// //     harry.e = 25;
// //     harry.setdata(1,2,3);
// //     harry.getdata();
// //     return 0;
// // }

// Binary number program

// #include <iostream>
// #include <string>
// using namespace std;

// class binary
// {
//      string s;
// public:
//     void read(void);
//     void chk_bin(void);
//     void ones_complement(void);
//     void display(void);
// };
// void binary :: read(void){
//     cout<<"Enter a binary num here "<<endl;
//     cin>>s;

// }
// void binary :: chk_bin(void){
//     for (int i = 0; i < s.length(); i++)
//     {
//         if (s.at(i)!='0' && s.at(i)!='1'){
//             cout<<"Incorrect binary format "<<endl;
//             exit(0);
//         }
//     }
// }
// void binary :: ones_complement(void)
// {
//     for (int i = 0; i < s.length(); i++){
//         if (s.at(i)=='0'){
//             s.at(i)='1';
//         }
//         else{(s.at(i)=='1');
//             s.at(i) = '0';
//         }
//     }

// }
// void binary :: display(void)
// {
//     cout<<"Displaying your binary number"<<endl;
//     for (int i = 0; i<s.length(); i++){
//         cout<<s.at(i);
//     }

// }

// int main(){
//     // OOPs -- classes and objects
//     // C++ ---> Initially called -- C with classes by stroustroup
//     // classes --> extension of structures (in C)
//     // structures in limitations
//     //       - members in public
//     //       - No methods
//     // classes --> structures + more
//     // classes -->can have methods and properties
//     // classes --> can make few members as private and few as public
//     // structures in C++ are typedefed
//     // You can decleare objects along with the class declaration
//             // class Employee {
//             //     // class definition
//             // } harry, ritu , faizan,
//     // harry.salary = 292372---> does not make any sense if salary is pvt

//     //Nesting of member functions
//     binary b;
//     b.read();
//     b.chk_bin();
//     b.display();
//     b.ones_complement();
//     b.display();
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Shop{
//     int itemId[100];
//     int itemPrice[100];
//     int counter;
//     public:
//         void initCounter(void) {counter = 0;}
//         void setPrice (void);
//         void displayPrice(void);
// };
// void Shop :: setPrice(void){
//     cout<<"Enter Id of your item number "<< counter+1 <<endl;
//     cin>>itemId[counter];
//     cout<<"Enter itemPrice of your item "<<endl;
//     cin>>itemPrice[counter];
//     counter ++;
// }
// void Shop :: displayPrice(void){
//     for (int i=0; i<counter ; i++)
//     {
//         cout<<"The price of item with Id " << itemId[i] << " is " << itemPrice[i] <<endl;
//     }
// }

// int main(){
//     Shop dukaan;
//     dukaan.initCounter();
//     dukaan.setPrice();
//     dukaan.setPrice();
//     dukaan.setPrice();
//     dukaan.displayPrice();
//     return 0;
// }

// static member data//

// #include <iostream>
// using namespace std;

// class Employee
// {
//     static int count; // This count share by every one means employee
//     // int count =0;// this also work but every employee have there own count
//     int id;

// public:
//     void setData(void)
//     {
//         cout << "Enter the id " << endl;
//         cin >> id;
//         count++;
//     }
//     void getData(void)
//     {
//         cout << "The id of this employee is " << id << " and this is employee number" << count << endl;
//     }
//     static void getCount(void){
//         cout<<"The value of count is "<< count<<endl;
//     }
// };
// int Employee ::count; // Default value is 0 but we gave value = anything we want

// int main()
// {
//     Employee harry, faha, akan;
//     // harry.id = 1;// cannot do this as id and count are pvt
//     // harry.count = 1;
//     harry.setData();
//     harry.getData();
//     Employee::getCount();

//     faha.setData();
//     faha.getData();
//     Employee::getCount();

//     akan.setData();
//     akan.getData();
//     Employee::getCount();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Employee {
//     int id;
//     int salary;
//     public:
//         void setId(void){
//             salary=45235;
//             cout<<"Enter the id of employee "<<endl;
//             cin>>id;
//         }
//         void getId(void){
//             cout<<"The id of this Employee is "<<id<<endl;
//         }

// };

// int main(){
//     // Employee harry,faizan,faha,akan;
//     Employee fb[4];
//     for (int i=0; i <= 4; i++)
//     {
//     fb[i].setId();
//     fb[i].getId();
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class complex{
//     int a;
//     int b;
//     public:
//         void setData(int v1, int v2){
//             a=v1;
//             b=v2;
//         }
//         void setDataBySum(complex o1, complex o2){
//             a = o1.a + o2.a;
//             b = o1.b + o2.b;

//         }
//         void printNumber(){
//             cout<<"Your complex number is "<<a<<"+"<<b<<"i"<<endl;
//         }
// };

// int main(){
//     complex c1 , c2, c3;
//     c1.setData(1,2);
//     c1.printNumber();

//     c2.setData(3,4);
//     c2.printNumber();

//     c3.setDataBySum(c1, c2);
//     c3.printNumber();

//     return 0;
// }

// FRIENDS FUNCTIONS //
//  #include <iostream>
//  using namespace std;

// class Complex {
//     int a,b;
//     public:
//         void setNumber(int n1, int n2){
//             a = n1;
//             b = n2;
//         }
//         //Below line means that non member-- SumComplex function is allowed to do anything with my pvt data
//         friend Complex sumComplex(Complex o1, Complex o2);
//         void printNumber(){
//             cout<<"Your number is "<<a<<"+"<<b<<"i"<<endl;

//         }
// };
// Complex sumComplex(Complex o1, Complex o2){
//     Complex o3;
//     o3.setNumber((o1.a + o2.a), (o1.b + o2.b));
//     return o3;
// }
// int main(){
//     /*Properties of friend functions
//     1. Not in the scope of class
//     2. since it is not in the scope of the class , it cannoyt be called from the object of that class . c1.sumComplex ()== Invalid
//     3. can be invoked without the help of any object
//     4. usually contain the objects as arguments
//     5. Can be deleared inside public or private section of the class
//     6. It cannot access the members directly by their names and need object_name. member_name
//     to access any number*/
//     Complex c1 , c2 , sum;
//     c1.setNumber(1,4);
//     c1.printNumber();

//     c2.setNumber(5,8);
//     c2.printNumber();

//     sum = sumComplex(c1,c2);
//     sum.printNumber();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// //Forwad Deceleration
// class Complex;
// class Calculator{
//     public:
//         int  add(int a, int b){
//             return (a+b);
//         }
//         int sumRealComplex(Complex , Complex );
//         int sumCompComplex(Complex , Complex );
// };

// class Complex {
//     int a,b;
//     // Indivisually declearing function as frnds
//     // friend int Calculator :: sumRealComplex(Complex o1 , Complex o2);
//     // friend int Calculator :: sumCompComplex(Complex o1 , Complex o2);
//     // DECLEARING THE ENTIRE CLASS AS FRIEND
//     friend class Calculator;
//     public:
//         void setNumber(int n1, int n2){
//             a = n1;
//             b = n2;
//         }
//         //Below line means that non member-- SumComplex function is allowed to do anything with my pvt data
//         friend Complex sumComplex(Complex o1, Complex o2);
//         void printNumber(){
//             cout<<"Your number is "<<a<<"+"<<b<<"i"<<endl;

//         }
// };
// int Calculator :: sumRealComplex (Complex o1, Complex o2){
//     return (o1.a + o2.a);
// }
// int Calculator :: sumCompComplex (Complex o1, Complex o2){
//     return (o1.b + o2.b);
// }

// int main(){
//     Complex o1, o2;
//     o1.setNumber(1,4);
//     o2.setNumber(5,7);
//     Calculator calc;
//     int res = calc.sumRealComplex(o1, o2);
//     cout<<"The sum of real part of o1 and o2 is "<<res<<endl;
//      int resc = calc.sumCompComplex(o1, o2);
//     cout<<"The sum of complex part of o1 and o2 is "<<resc<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Y;

// class X{
//     int data;
//     public:
//         void setValue(int value){
//             data=value;
//         }
//     friend void add(X , Y);
// };
// class Y{
//     int num;
//     public:
//         void setValue(int value){
//             num = value;
//         }
//     friend void add(X , Y);
// };
// void add(X o1, Y o2){
//     cout<<"Summing data of X and Y objects gives me "<< o1.data + o2.num<<endl;
// }
// int main(){
//     X a1;
//     a1.setValue(3);

//     Y b1;
//     b1.setValue(5);

//     add (a1 , b1);
//     return 0;
// }

// #include <iostream>
// using namespace std;
// // If we cant use & in this then the values will not swap
// class c2;

// class c1{
//     int val1;
//     friend void exchange (c1 &, c2 &);
//     public:
//         void indata(int a){
//             val1 = a;

//         }
//         void display(void){
//             cout<< val1 <<endl;
//         }
// };
// class c2{
//     int val2;
//     friend void exchange (c1 &, c2 &);
//     public:
//         void indata(int a){
//             val2 = a;

//         }
//         void display(void){
//             cout<< val2 <<endl;
//         }
// };
// void exchange (c1 & x,  c2 &y){
//     int tmp = x.val1;
//     x.val1 = y.val2;
//     y.val2 = tmp;
// }
// int main(){
//     c1 oc1;
//     c2 oc2;

//     oc1.indata(34);
//     oc2.indata(67);
//     exchange (oc1, oc2);

//     cout<<"The value after exchanging becomes : ";
//     oc1.display();
//     cout<<"The value after exchanging becomes : ";
//     oc2.display();

//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Complex {
//     int a , b;
//     public:
//     //creating constructor
//     // Constructor is a special member function with same name as of the class.It is automatically invoked when ever an obj is created
//     // It is used to initialise the objs of its class
//     Complex(void);// constructor decleration
//     void printNumber()
//     {
//         cout<<"Your number is "<< a << " + "<< b << "i"<< endl;
//     }
// };
// Complex :: Complex(void){ //----> This is a default constructor as it take no perimitor
//     a = 10;
//     b = 0;
// }
// int main(){
//     Complex c;
//     c.printNumber();
//     return 0;
// }
// /*Characteristic of constructor
// 1.It should be decleared in the public section of the class
// 2. They are automatically invokd whenever the object is created
// 3. They can not return values and do not have return _SYS_TYPES_H
// 4. It can have default arguments
// 5. We can not refer to their address */

// #include <iostream>
// using namespace std;
// class Complex
// {
//     int a, b;

// public:
//     Complex(int , int);
//     void printNumber()
//     {
//         cout << "your number is " << a << " + " << b << "i" << endl;
//     }
// };
// Complex :: Complex(int x , int y)// This is a parameterized constructor as it takes 2 parameters
// {
//     a = x;
//     b = y;
// }
// int main()
// {   // implicit call
//     Complex a(4 , 6);

//     //Explicit call
//     Complex b = Complex (5,7);
//     a.printNumber();
//     b.printNumber();
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Point{
//     int x, y;
//     public:
//         Point(int a, int b){
//             x = a;
//             y = b;
//         }
//         void displayPoint(){
//             cout<<"The point is ("<<x<<" , "<<y<<")"<<endl;
//         }

// };
// int main(){
//     Point p(1, 1);
//     p.displayPoint();

//     Point q(4,6);
//     q.displayPoint();

//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Complex
// {
//     int a, b;

// public:
//     //default constructor
//     Complex(){
//         a = 0;
//         b = 0;
//     }
//     //parameterised constructor
//     Complex(int x, int y)
//     {
//         a = x;
//         b = y;
//     }
//     Complex(int x)
//     {
//         a = x;
//         b = 0;
//     }
//     void printNumber()
//     {
//         cout << "Your number is " << a << " + " << b << "i" << endl;
//     }
// };
// int main()
// {
//     Complex c1(4, 5);
//     c1.printNumber();

//     Complex c2(5);
//     c2.printNumber();

//     Complex c3;
//     c3.printNumber();

//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Simple
// {
//     int data1;
//     int data2;

// public:
//     Simple(int a, int b = 9)
//     {
//         data1 = a;
//         data2 = b;
//     }
//     void printdata();
// };
// void Simple ::printdata()
// {
//     cout << "The value of data1 and data2 is " << data1 << " and " << data2 << endl;
// }
// int main()
// {
//     Simple s(1);
//     s.printdata();
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class BankDeposit(){

// };
// int main(){

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class BankDeposit
// {
//     int principal;
//     int years;
//     float interestRate;
//     float returnValue;

// public:
//     BankDeposit(){}
//     BankDeposit(int p, int y, float r); // 0.04 or something like this
//     BankDeposit(int p, int y, int r);   // 14 or something like this
//     void show();
// };
// BankDeposit :: BankDeposit(int p, int y, float r)
// {
//     principal = p;
//     years = y;
//     interestRate = r;

//     returnValue = principal;
//     for (int i = 0; i < y; i++)
//     {
//         returnValue = returnValue * (1 + interestRate);
//     }
// }
// BankDeposit :: BankDeposit(int p, int y, int r)
// {
//     principal = p;
//     years = y;
//     interestRate = float(r)/100;

//     returnValue = principal;
//     for (int i = 0; i < y; i++)
//     {
//         returnValue = returnValue * (1 + interestRate);
//     }
// }

// void BankDeposit :: show(){
//     cout<<endl<<"Principal amount was "<<principal
//     <<" . Return value  after "<<years
//     << " is "<<returnValue<<endl;
// }

// int main()
// {
//     BankDeposit bd1, bd2, bd3;
//     int p, y;
//     float r;
//     int R;

//     cout<<"Enter the value of p y and r "<<endl;
//     cin>>p>>y>>r;
//     bd1 = BankDeposit(p, y, r);
//     bd1.show();

//     cout<<"Enter the value of p y and R "<<endl;
//     cin>>p>>y>>r;
//     bd1 = BankDeposit(p, y, R);
//     bd1.show();
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Number{
//     int a;
//     public:
//         Number(){
//             a = 0;
//         }

//         Number(int num){
//             a = num;
//         }
//         // When no copy constructor is found .. Compiler supplies its own copy constructor
//         Number(Number &obj){
//             cout<<"Copy Constructor called "<<endl;
//             a = obj.a;
//         }
//         void display(){
//             cout<<"The number for this object is "<<a<<endl;
//         }
// };
// int main(){
//     Number x, y , z(45), z2;
//     x.display();
//     y.display();
//     z.display();
//     // z1 should exectly resemble z or x or y
//     Number z1(x);// Copy constructor invoked
//     z1.display();
//     Number z3 = z; // Copy constructor not called

//     return 0;
// }

// Distructors
//  -->>Destructor never takes any value nor return any value

// #include <iostream>
// using namespace std;
// int count = 0;
// class Num
// {
// public:
//     Num()
//     {
//         count++;
//         cout << "This is the time when constructor is called for object number " << count << endl;
//     }
//     //Destructor//
//     ~Num()
//     {
//         cout << "This is the time when my distructor is called for object number " << count << endl;
//         count--;
//     }
// };
// int main()
// {
//     cout << "We are in main function " << endl;
//     cout << "Creating first object n1 " << endl;
//     Num n1;
//     {
//         cout << "Entering this block " << endl;
//         cout << "Creating two more objects " << endl;
//         Num n2, n3;
//         cout << "Exiting this block ";
//     }
//     cout << "Back to main " << endl;
//     return 0;
// }

