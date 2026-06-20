// // // << this is called insertion operator
// // // >> extraction operator 
// // #include <iostream>
// // using namespace std;
// // int main()
// // {
// //     int num1 , num2;
// //     cout<<"Enter the value of num1 :\n";
// //     cin>>num1;
// //     cout<<"Enter the value of num2 :\n";
// //     cin>>num2;
// //     cout<<"The division is "<< num1/num2;
// //     return 0;

// // }

// // #include <iostream>
// // using namespace std;

// // int c = 45;
// // int main(){
// //     int a, b, c;
// //     cout<<"Enter the value of a :"<<endl;
// //     cin>>a;
// //     cout<<"Enter the value of b :"<<endl;
// //     cin>>b;
// //     c = a + b;

// //     cout<<"The sum is c" <<c;
// //     cout<<"The global c is :" <<::c;

// //     return 0;

// // }
// /*This will produce error */
// // #include <iostream>
// // using namespace std;
// // int main()
// // {   d=34.4f;
// //     cout<<"The value of d is :"<<d<<endl;
// //     return 0;

// // }

// // #include <iostream>
// // using namespace std;
// // int main(){
// //     float d=34.4F;
// //     long double e = 34.4L;
// //     cout<<"The size of 34.4 is "<<sizeof(34.4)<<endl;
// //     cout<<"The size of 34.4f is "<<sizeof(34.4f)<<endl;
// //     cout<<"The size of 34.4F is "<<sizeof(34.4F)<<endl;
// //     cout<<"The size of 34.4l is "<<sizeof(34.4l)<<endl;
// //     cout<<"The size of 34.4L is "<<sizeof(34.4L)<<endl;
    
    

// //     return 0;
// // }

// #include <iostream>
// #include <iomanip>
// using namespace std;

// int main(){
//     // int a = 34;
//     // cout<<"The value of a was:"<<a<<endl;
//     // a=45;
//     // cout<<"The value of a is: "<<a;
//     // Constants in C++
//     // const int a = 3;
//     // cout<<"The value of a was:"<<a<<endl;
//     // // a=45;? you will got an error bcz a is constant
//     // cout<<"The value of a is: "<<a;

//     // Manipulators in C++
//     // int a=3, b =78, c =1233;
//     // cout<<"The value of without setw a is "<<a<<endl;
//     // cout<<"The value of without setw b is "<<b<<endl;
//     // cout<<"The value of without setw c is "<<c<<endl;

//     // cout<<"The value of a is "<<setw(4)<<a<<endl;
//     // cout<<"The value of b is "<<setw(4)<<b<<endl;
//     // cout<<"The value of c is "<<setw(4)<<c<<endl;

//     //Operator Precidence 
//     // int a = 3, b = 4;
//     // int c = ((((a*5)+b)-45)+87);
//     // cout<<c;

//     return 0;

// }


// #include <iostream>
// using namespace std;
// int main(){
//     int age;
//     cout<<"Tell me your age"<<endl;
//     cin>>age;

//     // Selection control : if else ladder
//     // if (age<18){
//     //     cout<<"You are underage cant come in party with us"<<endl;

//     // }
//     // else if (age==18){
//     //     cout<<"May be you come in party"<<endl;

//     // }
//     // else{
//     //     cout<<"You can come to the party"<<endl;
//     // }

//     // Selection control : if else ladder (switch case)
//     switch (age)
//     {
//     case 18:
//         cout<<"You are 18"<<endl;
//         break;
//     case 22:
//         cout<<"you are 22"<<endl;
//         break;
//     case 2:
//         cout<<"you are 2"<<endl;
//         break;
//     default:
//         cout<<"No special cases"<<endl;
//         break;
//     }
//     cout<<"Done with switch case"<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
    /*Loops in C++:
    There are the type of loops in C++
    1. while loop
    2. For loop
    3. do-while loop*/
    //for loop 
    // for (int i = 0; i<40; i++)
    // {
    //     cout<<i<<endl;
    // }
    
    // while loop 
    // int i = 10;
    // while (i<=40){
    //     cout<<i<<endl;
    //     i++;
    // }

    // do while loop
//     int i=1;
//     do{
//         cout<<i<<endl;
//         i++;
//     }while(i<=40);

//     return 0;
// 

// #include <iostream>
// using namespace std;

// int main(){
//     for (int i=0; i<4; i++)
//     {
//         cout<<i<<endl;
//         if(i==2){
//             continue;
//         }
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     //what is a pointer 
//     //answer--datatype which holds the address of other datatype
//     int a=3;
//     int* b = &a;
//     //& -----> (Address of)operator 
//     cout<<"The address of a is"<<&a<<endl;
//     cout<<"The address of a is"<<b<<endl;
//     //* ----> (value at)dereferance operator
//     cout<<"The value of address b is"<<*b<<endl;
//     //pointer to pointer 
//     int** c = &b;
//     cout<<"The address of b is"<<&b<<endl;
//     cout<<"The address of b is"<<c<<endl;
//     cout<<"The value at address c is"<<*c<<endl;
//     cout<<"The value at address value_at(value_at(c)) is"<<**c<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     // Array example as follows..
//     int marks[4] = {23,45,56,89};
//     int mathsmarks[4];
//     mathsmarks[0] = 2345;
//     mathsmarks[1] = 3645;
//     mathsmarks[2] = 5645;
//     mathsmarks[3] = 23435;
//     cout<<"These are mathsmarks"<<endl;

//     cout<<mathsmarks[0]<<endl;
//     cout<<mathsmarks[1]<<endl;
//     cout<<mathsmarks[2]<<endl;
//     cout<<mathsmarks[3]<<endl; 
//     cout<<"These are marks only"<<endl; 

//     // You can change the value of any element of the array like step follow...
//     marks[2]=55;
//     // cout<<marks[0]<<endl;
//     // cout<<marks[1]<<endl;
//     // cout<<marks[2]<<endl;
//     // cout<<marks[3]<<endl;
//     // for (int i =0; i<4; i++)
//     // {
//     //     cout<<"The value of marks " <<i<< " is " <<marks[i]<<endl;
//     // }
//     // int i = 1;
//     // while (i<5){
//     //     cout<<"The value of marks " <<i<< " is " <<marks[i]<<endl;
//     //     i++;

//     // }
//     //Pointers and arrays
//     int* p = marks;
//     cout<<*(p++);
//     cout<<*++p;
//     // cout<<"The value of marks [0]is "<<*p<<endl;
//     // cout<<"The value of marks [1]is "<<*(p+1)<<endl;
//     // cout<<"The value of marks [2]is "<<*(p+2)<<endl;
//     // cout<<"The value of marks [3]is "<<*(p+3)<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// typedef struct employee
// {
//     int Id;
//     char favChar;
//     float salary;
// }ep;
// union money
// {
//     int rice;
//     char car;
//     float pounds;
// };

// int main(){
//     enum Meal{breakfast,lunch,dinner};
//     Meal m1 = breakfast;
//     cout<<m1;
    // cout<<breakfast;
    // cout<<lunch;
    // cout<<dinner;
    // ep harry;
    // union money m1;
    // m1.rice = 34;
    // m1.car = 'c';
    // cout<<m1.car;
    // harry.Id = 1;
    // harry.favChar = 'c';
    // harry.salary = 1200000;
    // cout<<"The value is " <<harry.Id<<endl;
    // cout<<"The value is " <<harry.favChar<<endl;
    // cout<<"The value is " <<harry.salary<<endl;
//     return 0;
// }
// #include <iostream>
// using namespace std;

// int sum(int a, int b){
//     int c = a+b;
//     return c;

// }

// int main(){
// //     int num1, num2;
// //     cout<<"Enter first number "<<endl;
// //     cin>>num1;
// //     cout<<"Enter second number "<<endl;
// //     cin>>num2;
// //     cout<<"The sum is "<<sum(num1, num2);
// //     return 0;
// // }

// #include <iostream>
// using namespace std;
// // int sum(int a, int b);// acceptable
// // int sum(int a, b);-----> Not acceptable
// int sum(int, int);//----->> Acceptable
// void g(void);

// int main(){
//     int num1, num2;
//     cout<<"Enter the first number"<<endl;
//     cin>>num1;
//     cout<<"Enter the second number"<<endl;
//     cin>>num2;
//     // num1 and num2 are actual parameters 
//     cout<<"The sum is "<<sum(num1, num2);
//     g();
//     return 0;

// }

// int sum(int a, int b){
//     // a and b are formal parameters take value from the ctual parameters 
//     int c = a+b;
//     return c;
// }
// void g(){
//     cout<<"\nHello, Good morning ";
// }

// #include <iostream>
// using namespace std;

// int sum(int a, int b ){
//     int c = a+b;
//     return c;
// }
// //This will not swap this 
// // void swap(int a , int b){
// //     int temp = a;
// //     a=b;
// //     b=temp;
// // }

// //Call by reference using pointers
// // void swapPointer(int* a , int* b){
// //     int temp = *a;
// //     *a=*b;
// //     *b=temp;
// // }

// //Call by reference using C++ refernce variables
// // int & 
// void swapReferenceVar(int &a , int &b){
//     int temp = a;
//     a=b;
//     b=temp;
// }
// int main(){
//     int x=4, y=5;
//     // cout<<"The sum of the given value is "<<sum(4,5)<<endl;
//     cout<<"The value of x is"<<x<<"The value of y is "<<y<<endl;
//     // swap(x, y);// This will not swap the numbers
//     // swapPointer(&x,&y);// This will swap a and b using swappointers
//     swapReferenceVar(x,y);// This will swap a and b using swapReferenceVar
//     // swapReferenceVar(x,y) =766;// This will swap a and b using swapReferenceVar
//     cout<<"The value of x is"<<x<<"The value of y is "<<y<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// // inline int product(int a, int b){
// //     //Do not use static with inline 
// //     // static int c=0; // This execute only one time..then it will save but not execute 
// //     // c= c+1;
// //     // return a*b;
// // }
// float moneyReceived(int currentmoney, float factor=1.04){
//     return currentmoney*factor;
// }
// int main(){
//     // int a, b;
//     // cout<<"Enter the value of a and b"<<endl;
//     // cin>> a >> b;
//     // cout<<"The prd of a and b "<<product(a,b)<<endl;
//     // cout<<"The prd of a and b "<<product(a,b)<<endl;
//     // cout<<"The prd of a and b "<<product(a,b)<<endl;
//     // cout<<"The prd of a and b "<<product(a,b)<<endl;
//     int money = 100000;
//     cout<<"if you have "<<money<<"in your bank acc you will get "<<moneyReceived(money)<<"rs after one year";

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int factorial(int n){
//     if (n<=1){
//         return 1;
//     }
//     return n*factorial(n-1);
// }
// int main(){
//     // Factorial of a number :
//     // 6!=6*5*4*3*2*1
//     int a;
//     cout<<"Enter a num here:"<<endl;
//     cin>>a;
//     cout<<"The factorial of a is "<<factorial(a)<<endl;
//     return 0;
// }

// function overloading //
// #include <iostream>
// using namespace std;

// int sum(int a, int b){
//     cout<<"USing fumction with 2 arguments"<<endl;
//     return (a+b);
// }

// int sum(int a, int b , int c){
//     cout<<"USing fumction with 3 arguments"<<endl;
//     return (a+b+c);
// }
// //Calculate the vol of the cylinder 
// int volume(double r, int h){
//     return (3.14 *r*r*h);

// }
// //Calculate the volume of cube 
// int volume (int a){
//     return (a*a*a);
// }

// int main(){
//     cout<<"The sum of 3 and 6 is "<<sum(3,6)<<endl;
//     cout<<"The sum of 3 7 and 6 is "<<sum(3,7,6)<<endl;
//     cout<<"The volume of cylinder is "<<volume(4,5)<<endl;
//     cout<<"The volume of the cube is "<<volume(7)<<endl;
//     return 0;
// }