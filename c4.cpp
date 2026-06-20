// // Arrays and Pointers //
// #include <iostream>
// using namespace std;
// class Shopitem
// {
//     int id;
//     float price;

// public:
//     void setdata(int a, float b)
//     {
//         id = a;
//         price = b;
//     }
//     void getdata(void)
//     {
//         cout << "Code of this item is " << id << endl;
//         cout << "Price of this item is " << price << endl;
//     }
// };

// int main()
// {
//     // Pointers ki Duniya//
//     int size = 3;
//     // int *ptr = &size;
//     // int *ptr = new int [34];
//     Shopitem *ptr = new Shopitem[size];
//     Shopitem *ptrtemp = ptr;
//     int p,i;
//     float q;
//     for (i = 0; i < size; i++)
//     {
//         cout << "ID and price of item " << i + 1 << endl;
//         cin >> p >> q;
//         ptr->setdata(p, q);
//         ptr++;
//     }
//     for (i = 0; i < size; i++)
//     {
//         cout << "Item number " << i + 1 << endl;
//         ptrtemp->getdata();
//         ptrtemp++;
//     }

// return 0;
//  }

// // this pointer in C++//
// #include <iostream>
// using namespace std;

// class A{
//     int a;
//     public:
//         // A & setdata(int a){
//         void setdata(int a){
//             this->a = a;
//             // return *this;
//         }
//         void getdata(){
//             cout<<"The value of a is "<<a<<endl;
//         }
// };
// int main(){
//     //this is a keyward which is a pointer which points to the object who invokes the member function
//     A a;
//     a.setdata(4);
//     a.getdata();
//     return 0;
// }

// // poymorphism
// #include <iostream>
// using namespace std;

// int main(){
//     // Polimorphism
//     // -One name multiple forms
//     // -Ex -- Function overloading
//     // Polimorphism in C++ can be of two types :
//     // 1. Compile time polimorphism
//     //     Compile time polimorphism in C++ is achieved using :
//     //     1.1 Function overloading
//     //     1.2 OPerator overloading
//     // 2. Run time polimorphism
//     //     Run time polimorphism in C++ is achieved using:
//     //     2.1 Virtual functions
//     return 0;
// }

// // Pointers to Derived class//
// #include <iostream>
// using namespace std;
// class Baseclass
// {
// public:
//     int var_base;
//     void display()
//     {
//         cout << "Displaying Base class variable var_base " << var_base << endl;
//     }
// };
// class Derivedclass : public Baseclass
// {
// public:
//     int var_derived;
//     void display()
//     {
//         cout << "Displaying Base class variable var_base " << var_base << endl;
//         cout << "Displaying Derived class variable var_derived " << var_derived << endl;
//     }
// };
// int main()
// {
//     // Well the concept is Baseclass pointer can point the Derivedclass pointer as well
//     Baseclass *base_class_pointer;
//     Baseclass obj1;
//     Derivedclass obj_derived;
//     base_class_pointer = &obj_derived;// Pointing Baseclass pointer to Derivedclass

//     base_class_pointer->var_base = 34;
//     // base_class_pointer-> var_derived = 123; // Not valid -- Will throw an error
//     base_class_pointer->display();
//     Derivedclass * derived_class_pointer;
//     derived_class_pointer = &obj_derived;
//     derived_class_pointer->var_derived = 98;
//     derived_class_pointer->display();
//     return 0;
// }

// //virtua functions in C++//
// #include <iostream>
// using namespace std;
// class Baseclass
// {
// public:
//     int var_base = 1;
//     //Achieving run time polimorphism here
//     virtual void display()
//     {
//         cout << "Displaying Base class variable var_base " << var_base << endl;
//     }
// };
// class Derivedclass : public Baseclass
// {
// public:
//     int var_derived = 2;
//     void display()
//     {
//         cout << "Displaying Base class variable var_base " << var_base << endl;
//         cout << "Displaying Derived class variable var_derived " << var_derived << endl;
//     }
// };
// int main(){
//     Baseclass * base_class_pointer;
//     Baseclass obj_base;
//     Derivedclass obj_derived;
//     base_class_pointer = &obj_derived;
//     base_class_pointer->display();
//     return 0;
// }

// // Virtual functions Example //
// #include <iostream>
// #include <cstring>
// using namespace std;

// class CWH
// {
// protected:
//     string title;
//     float rating;

// public:
//     CWH(string s, float r)
//     {
//         title = s;
//         rating = r;
//     }
//     virtual void display() {} // If we remove the virtual from this class then this call at run time only .. child class display function will not be called by the function at run time 
// };
// class CWHvideo : public CWH
// {
//     float videolength;

// public:
//     CWHvideo(string s, float r, float vl) : CWH(s, r)
//     {
//         videolength = vl;
//     }
//     void display()
//     {
//         cout << "This is a amazing video with title " << title << endl;
//         cout << "Rating of this video is " << rating << " out of 5 stars" << endl;
//         cout << "Length of this video is: " << videolength << " minutes" << endl;
//     }
// };
// class CWHtext : public CWH
// {
//     int words;

// public:
//     CWHtext(string s, float r, int wc) : CWH(s, r)
//     {
//         words = wc;
//     }
//     void display()
//     {
//         cout << "This is a amazing text video  title " << title << endl;
//         cout << "Rating of this text tutorial video is " << rating << " out of 5 stars" << endl;
//         cout << "Number of words in this tutorial: " << words << " words" << endl;
//     }
// };

// int main()

// {
//     string title;
//     // char *title = new char[30];
//     float rating, vlen;
//     int words;

//     // For code with harry video
//     title = "Django tutorial";
//     vlen = 4.56;
//     rating = 4.89;
//     CWHvideo djvideo(title, rating, vlen);
//     // djvideo.display();

//     // For code with harry Text
//     title = "Django tutorial textual";
//     words = 466;
//     rating = 4.19;
//     CWHtext djtext(title, rating, words);
//     // djtext.display();

//     CWH *tuts[2];
//     tuts[0] = &djvideo;
//     tuts[1] = &djtext;
//     tuts[0]->display();
//     tuts[1]->display();

//     // Rules for virtual functions //
//     /*
//     1. They can not be static 
//     2. They are accessed by object pointers
//     3. Virtual functions can be a friend of another class
//     4. A virtual function in base class might be used
//     5. If virtual function defined in the base class , there is no necessity of redefining it in the derived class 
//     */
//     return 0;
// }

// //Abstract Base Class // Pure virtual Function //
// //Abstract base class is the class which have atleast one pure virtual function
// #include <iostream>
// #include <cstring>
// using namespace std;

// class CWH
// {
// protected:
//     string title;
//     float rating;

// public:
//     CWH(string s, float r)
//     {
//         title = s;
//         rating = r;
//     }
//     virtual void display()=0; // do-nothing function --> pure virtual function
// };
// class CWHvideo : public CWH
// {
//     float videolength;

// public:
//     CWHvideo(string s, float r, float vl) : CWH(s, r)
//     {
//         videolength = vl;
//     }
//     void display()
//     {
//         cout << "This is a amazing video with title " << title << endl;
//         cout << "Rating of this video is " << rating << " out of 5 stars" << endl;
//         cout << "Length of this video is: " << videolength << " minutes" << endl;
//     }
// };
// class CWHtext : public CWH
// {
//     int words;

// public:
//     CWHtext(string s, float r, int wc) : CWH(s, r)
//     {
//         words = wc;
//     }
//     void display()
//     {
//         cout << "This is a amazing text video  title " << title << endl;
//         cout << "Rating of this text tutorial video is " << rating << " out of 5 stars" << endl;
//         cout << "Number of words in this tutorial: " << words << " words" << endl;
//     }
// };

// int main()

// {
//     string title;
//     // char *title = new char[30];
//     float rating, vlen;
//     int words;

//     // For code with harry video
//     title = "Django tutorial";
//     vlen = 4.56;
//     rating = 4.89;
//     CWHvideo djvideo(title, rating, vlen);
//     // djvideo.display();

//     // For code with harry Text
//     title = "Django tutorial textual";
//     words = 466;
//     rating = 4.19;
//     CWHtext djtext(title, rating, words);
//     // djtext.display();

//     CWH *tuts[2];
//     tuts[0] = &djvideo;
//     tuts[1] = &djtext;
//     tuts[0]->display();
//     tuts[1]->display();

//     // Rules for virtual functions //
//     /*
//     1. They can not be static 
//     2. They are accessed by object pointers
//     3. Virtual functions can be a friend of another class
//     4. A virtual function in base class might be used
//     5. If virtual function defined in the base class , there is no necessity of redefining it in the derived class 
//     */
//     return 0;
// }

