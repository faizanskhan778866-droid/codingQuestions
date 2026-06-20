// //Templates in C++ //
// #include <iostream>
// using namespace std;

// template <class T>
// class vector{

//     public:
//     T * arr;
//     int size;
//         vector(int m){
//             size = m;
//             arr = new T[size];
//         }
//         T dotproduct(vector &v){
//             T d = 0;
//             for (int i = 0; i < size; i++)
//             {
//                d += this->arr[i] * v.arr[i];

//             }
//             return d;

//         }
// };
// int main(){
//     // vector v1(3);
//     // v1.arr[0] = 4;
//     // v1.arr[1] = 2;
//     // v1.arr[2] = 3;

//     // vector v2(3);
//     // v2.arr[0] = 4;
//     // v2.arr[1] = 1;
//     // v2.arr[2] = 5;
//     // int a = v1.dotproduct(v2);
//     // cout<<a<<endl;

//     vector <double>v1(3);
//     v1.arr[0] = 1.4;
//     v1.arr[1] = 1.2;
//     v1.arr[2] = 1.3;

//     vector <double> v2(3);
//     v2.arr[0] = 1.4;
//     v2.arr[1] = 1.1;
//     v2.arr[2] = 1.5;
//     double a = v1.dotproduct(v2);
//     cout<<a<<endl;
//     return 0;
// }

// // TEMPLATES WITH MULTI PERIMETERS//
// #include <iostream>
// using namespace std;
// /*
// CLASS TEMPLATES WITH MULTIPLE PARAMETERS(ONE ,TWO, OR MORE )
// syntex:
// template<class T1, class T2>...(COMMA SEPERATED)
// class nameofclass{
//     //body
//     }
// */
// template <class T1, class T2>
// class myclass{
//     public:
//         T1 data1;
//         T2 data2;
//         myclass(T1 a, T2 b){
//             data1 = a;
//             data2 = b;
//         }
//         void display(){
//             cout<<this->data1<<endl<<this->data2<<endl;
//         }
// };
// int main(){
//     myclass <int, float>obj(1,1.4);
//     obj.display();
//     return 0;
// }

// // TEMPLATES WITH DEFAULT PARAMETERS//
// #include <iostream>
// using namespace std;
// template <class T1 = int , class T2 = float , class T3 = char>
// class faizan{
//     public:
//         T1 a;
//         T2 b;
//         T3 c;
//         faizan(T1 x, T2 y, T3 z){
//             a = x;
//             b = y;
//             c = z;
//         }
//         void display(){
//             cout<<"The value of a is "<<a<<endl;
//             cout<<"The value of b is "<<b<<endl;
//             cout<<"The value of c is "<<c<<endl;
//         }
// };
// int main(){
//     // faizan <> f(4, 6.4,'f'); -->> This is also valid and this time it take defalut datatype
//     faizan <int, float, char> f(4, 6.4,'f');
//     f.display();
//     return 0;
// }

// // FUNCTION TEMPLATES//
// #include <iostream>
// using namespace std;

// // float funavg(int a, int b){
// //     float avg = (a+b)/2;
// //     return avg;
// // }

// // IF WE HAVE A TASK TO CALL SAME FUNCTION MANY TIME WITH DIFFERENT DATATYPES THEN WE HAVE TO USE TEMPLATES LIKE THIS

// template<class T>
// void swapp(T &a, T &b){
//     T temp = a;
//     a = b;
//     b = temp;
// }
// template <class T1, class T2>
// float funavg(T1 a, T2 b)
// {
//     float avg = (a + b) / 2.0;
//     return avg;
// }
// int main()
// {
//     float a;
//     a = funavg(4, 5);
//     printf("The average of these numbers is %f", a);

//     int x = 5, y = 4;
//     swapp(x,y);
//     cout<<"X is "<<x<<endl<<"Y is "<<y<<endl;
//     return 0;
// }

// // MEMBER FUNCTION TEMPLATES & OVERLOADING TEMPLATE FUNCTIONS IN C++//
// #include <iostream>
// using namespace std;

// template <class T>
// class Faizan
// {
// public:
//     T data;
//     Faizan(T a)
//     {
//         data = a;
//     }
//     void display();
// };
// template<class T>
// void Faizan<T> :: display()
// {
//     cout << data;
// }
// void func(int a){
//     cout<<"I am first func() "<<a<<endl;
// }

// template <class T>
// void func(T a){
//     cout<<"I am templatised func() "<<a<<endl;
// }
// int main()
// {
//     // Faizan<float> f(5.7);
//     // Faizan<char> f('c');
//     // Faizan<int> f(75);
//     // cout << f.data << endl;
//     // f.display();
//     func(4); // Exect match takes the higher priority
//     return 0;
// }

