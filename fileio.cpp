// FILE IO IN C++// DEALING WITH FILES//

// #include <iostream>
// #include <fstream>
// using namespace std;
// // using namespace std;the useeful classes for working with files in C++ are:
// /*1. fstreambase
//   2. ifstream --> derived from fstreambase
//   3. ofstream --> derived from fstreambase
// */

// // In order to work with files in C++ , you will have to open it. there are two ways to open a file:
// // 1. Using the constructor 
// // 2. Using the member function open() of the class
// int main(){
//     string st = "faizan khan";
//     string st2;
//     // // Opening files using constructor and writing it
//     // ofstream out("file.txt");
//     // out<<st;

//     // Opening files using constructor and reading from it
//     ifstream in("sample.txt");
//     // in>>st2;
//     getline(in,st2);
//     getline(in,st2);
//     cout<<st2;
//     return 0;
// }

// //ABOUT FILES //
// #include <iostream>
// #include <fstream>
// using namespace std;

// int main(){
//     // //Connecting our file with fout stream
//     // ofstream fout("sample60.txt");

//     // // Creating a name string and filling it with the string enter by the user
//     // string name;
//     // cout<<"Enter your name here : ";
//     // cin>>name;

//     // fout<<"My name is " + name;
//     // fout.close();

//     ifstream fin("sample60.txt");
//     string content ;
//     fin>>content;
//     cout<<"The content of the file is : "<<content;
//     fin.close();

//     return 0;
// }

// //OPEN AND EOF FUNCTION//
// #include <iostream>
// #include <fstream>
// #include<string>
// using namespace std;

// int main(){
//     ofstream out;
//     out.open("sample.txt");
//     out<<"This is me : Faizan khan\n";
//     out<<"I am aalsi \n";
//     out<<"I am a student\n";
//     out.close();

//     ifstream in;
//     string st,st2;
//     in.open("sample.txt");
//     // in>>st>>st2;
//     // cout<<st<<st2;

//     while (in.eof() == 0)
//     {
//         getline(in,st);
//         cout<<st<<endl;
//     }
    
//     in.close();
//     return 0;
// }