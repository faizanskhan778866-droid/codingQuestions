// // Name : Faizan 
// // Roll no. : csc/25/014

// // Write a code to remove the duplicate elements from an array
// #include <iostream>
// #include <set>
// using namespace std;

// int main()
// {
//     int arr[] = {1, 2, 2, 3, 4, 3, 5};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     set<int> s;

//     for (int i = 0; i < n; i++)
//     {
//         s.insert(arr[i]);
//     }

//     cout << "Array after removing duplicates:\n";
//     for (auto x : s)
//     {
//         cout << x << " ";
//     }

//     return 0;
// }




// Name : Faizan 
// Roll no. : csc/25/014

// #include <iostream>
// #include <cmath>    // for pow()
// #include <cstdlib>  

// using namespace std;

// int main(int argc, char* argv[])
// {
//     int n;

//     // Check if command line argument is provided
//     if (argc > 1)
//     {
//         n = atoi(argv[1]);
//     }
//     else
//     {
//         cout << "Enter value of n: ";
//         cin >> n;
//     }

//     double sum = 0.0;

//     for (int i = 1; i <= n; i++)
//     {
//         double term = 1.0 / pow(i, i);

//         // Alternate signs: + - + - ...
//         if (i % 2 == 0)
//             sum -= term;
//         else
//             sum += term;
//     }

//     cout << "Sum of series = " << sum << endl;

//     return 0;
// }













// Name : Faizan 
// Roll no. : csc/25/014


// #include <iostream>
// #include <cctype>
// using namespace std;

// int main(int argc, char* argv[]) {
//     // Array to store frequency of alphabets
//     int freq[26] = {0};

//     // Check if arguments are passed
//     if (argc < 2) {
//         cout << "No input text provided via command line!" << endl;
//         return 1;
//     }

//     // Process each command line argument
//     for (int i = 1; i < argc; i++) {
//         char* str = argv[i];

//         for (int j = 0; str[j] != '\0'; j++) {
//             if (isalpha(str[j])) {
//                 char ch = tolower(str[j]);
//                 freq[ch - 'a']++;
//             }
//         }
//     }

//     // Print result
//     cout << "Alphabet Frequency Table:\n";
//     cout << "--------------------------\n";
//     for (int i = 0; i < 26; i++) {
//         if (freq[i] > 0) {
//             cout << char('a' + i) << " : " << freq[i] << endl;
//         }
//     }

//     return 0;
// }

















// Name : Faizan 
// Roll no. : csc/25/014


// #include <iostream>
// using namespace std;

// int main() {
//     int n1, n2;

//     // Input size of arrays
//     cout << "Enter size of first array: ";
//     cin >> n1;
//     cout << "Enter size of second array: ";
//     cin >> n2;

//     int arr1[n1], arr2[n2], merged[n1 + n2];

//     // Input elements (already sorted)
//     cout << "Enter elements of first sorted array:\n";
//     for (int i = 0; i < n1; i++) {
//         cin >> arr1[i];
//     }

//     cout << "Enter elements of second sorted array:\n";
//     for (int i = 0; i < n2; i++) {
//         cin >> arr2[i];
//     }

//     // Merge process
//     int i = 0, j = 0, k = 0;

//     while (i < n1 && j < n2) {
//         if (arr1[i] < arr2[j]) {
//             merged[k++] = arr1[i++];
//         } else {
//             merged[k++] = arr2[j++];
//         }
//     }

//     // Copy remaining elements
//     while (i < n1) {
//         merged[k++] = arr1[i++];
//     }

//     while (j < n2) {
//         merged[k++] = arr2[j++];
//     }

//     // Output merged array
//     cout << "Merged sorted array:\n";
//     for (int i = 0; i < n1 + n2; i++) {
//         cout << merged[i] << " ";
//     }

//     return 0;
// }

// // Name : Faizan 
// // Roll no. : csc/25/014    
// // Ques : Write a program to calculate GCD of two numbers 
// #include <iostream>
// using namespace std;

// int main(){
//     int a, b;
//     cout << "Enter two numbers: ";
//     cin >> a >> b;
    
//     while(a != b){
//         if(a > b)
//             a = a - b;
//         else
//             b = b - a;
//     }
    
//     cout << "GCD is: " << a << endl;
    
//     return 0;
// }



// // Name: Faizan
// // Roll no.: csc/25/014

// //Ques Write a program to find a given element in a set of N numbers
// #include <iostream>
// using namespace std;

// int main() {
//     int n, key;
//     cout << "Enter number of elements: ";
//     cin >> n;

//     int arr[n];
//     cout << "Enter " << n << " numbers:\n";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     cout << "Enter element to search: ";
//     cin >> key;

//     bool found = false;
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == key) {
//             found = true;
//             break;
//         }
//     }

//     if (found) {
//         cout << "Element " << key << " is present in the set." << endl;
//     } else {
//         cout << "Element " << key << " is not present in the set." << endl;
//     }

//     return 0;
// }   


// // Name : Faizan
// // Roll no. : csc/25/014

// /*Write a menu driven program to perform string menupation (witout using inbuilt string functions)
// 1. show address of each character in the string
// 2. concatinate two strings
// 3. compare two strings
// 4. calculate length of the string(using pointer)
// 5. reverse the string
// 6. exit
// */  
// #include <iostream>
// using namespace std;

// // 1. Show address of each character
// void showAddress(char str[]) {
//     for (int i = 0; str[i] != '\0'; i++) {
//         cout << "Character: " << str[i] 
//              << " | Address: " << (void*)&str[i] << endl;
//     }
// }

// // 2. Concatenate two strings
// void concatenate(char str1[], char str2[]) {
//     int i = 0, j = 0;

//     while (str1[i] != '\0') i++; // find end of str1

//     while (str2[j] != '\0') {
//         str1[i] = str2[j];
//         i++; j++;
//     }
//     str1[i] = '\0';

//     cout << "Concatenated String: " << str1 << endl;
// }

// // 3. Compare two strings
// void compare(char str1[], char str2[]) {
//     int i = 0;

//     while (str1[i] != '\0' && str2[i] != '\0') {
//         if (str1[i] != str2[i]) {
//             cout << "Strings are NOT equal" << endl;
//             return;
//         }
//         i++;
//     }

//     if (str1[i] == '\0' && str2[i] == '\0')
//         cout << "Strings are equal" << endl;
//     else
//         cout << "Strings are NOT equal" << endl;
// }

// // 4. Length using pointer
// int length(char *str) {
//     int len = 0;
//     while (*str != '\0') {
//         len++;
//         str++;
//     }
//     return len;
// }

// // 5. Reverse string
// void reverse(char str[]) {
//     int len = 0;

//     while (str[len] != '\0') len++;

//     for (int i = 0; i < len / 2; i++) {
//         char temp = str[i];
//         str[i] = str[len - i - 1];
//         str[len - i - 1] = temp;
//     }

//     cout << "Reversed String: " << str << endl;
// }

// int main() {
//     char str1[100], str2[100];
//     int choice;

//     do {
//         cout << "\n--- STRING MENU ---\n";
//         cout << "1. Show address of each character\n";
//         cout << "2. Concatenate two strings\n";
//         cout << "3. Compare two strings\n";
//         cout << "4. Length of string (using pointer)\n";
//         cout << "5. Reverse string\n";
//         cout << "6. Exit\n";
//         cout << "Enter your choice: ";
//         cin >> choice;

//         switch (choice) {
//             case 1:
//                 cout << "Enter string: ";
//                 cin >> str1;
//                 showAddress(str1);
//                 break;

//             case 2:
//                 cout << "Enter first string: ";
//                 cin >> str1;
//                 cout << "Enter second string: ";
//                 cin >> str2;
//                 concatenate(str1, str2);
//                 break;

//             case 3:
//                 cout << "Enter first string: ";
//                 cin >> str1;
//                 cout << "Enter second string: ";
//                 cin >> str2;
//                 compare(str1, str2);
//                 break;

//             case 4:
//                 cout << "Enter string: ";
//                 cin >> str1;
//                 cout << "Length: " << length(str1) << endl;
//                 break;

//             case 5:
//                 cout << "Enter string: ";
//                 cin >> str1;
//                 reverse(str1);
//                 break;

//             case 6:
//                 cout << "Exiting...\n";
//                 break;

//             default:
//                 cout << "Invalid choice!\n";
//         }

//     } while (choice != 6);

//     return 0;
// }

// /// Name : Faizan   
// // Roll no. : csc/25/014

// //Ques : Create a matrix class . write a menu driven program to perform following operations on matrix
// //1. Sum 
// //2. product 
// //3. Transpose
// //4. Exit
// #include <iostream>
// using namespace std;

// class Matrix {
//     int rows, cols;
//     int mat[10][10];

// public:
//     void input() {
//         cout << "Enter rows and columns: ";
//         cin >> rows >> cols;

//         cout << "Enter elements:\n";
//         for (int i = 0; i < rows; i++)
//             for (int j = 0; j < cols; j++)
//                 cin >> mat[i][j];
//     }

//     void display() {
//         for (int i = 0; i < rows; i++) {
//             for (int j = 0; j < cols; j++)
//                 cout << mat[i][j] << " ";
//             cout << endl;
//         }
//     }

//     // Matrix Addition
//     Matrix add(Matrix m) {
//         Matrix res;
//         res.rows = rows;
//         res.cols = cols;

//         for (int i = 0; i < rows; i++)
//             for (int j = 0; j < cols; j++)
//                 res.mat[i][j] = mat[i][j] + m.mat[i][j];

//         return res;
//     }

//     // Matrix Multiplication
//     Matrix multiply(Matrix m) {
//         Matrix res;
//         res.rows = rows;
//         res.cols = m.cols;

//         for (int i = 0; i < rows; i++) {
//             for (int j = 0; j < m.cols; j++) {
//                 res.mat[i][j] = 0;
//                 for (int k = 0; k < cols; k++) {
//                     res.mat[i][j] += mat[i][k] * m.mat[k][j];
//                 }
//             }
//         }
//         return res;
//     }

//     // Transpose
//     Matrix transpose() {
//         Matrix res;
//         res.rows = cols;
//         res.cols = rows;

//         for (int i = 0; i < rows; i++)
//             for (int j = 0; j < cols; j++)
//                 res.mat[j][i] = mat[i][j];

//         return res;
//     }

//     int getRows() { return rows; }
//     int getCols() { return cols; }
// };

// int main() {
//     Matrix m1, m2, result;
//     int choice;

//     do {
//         cout << "\n--- MATRIX MENU ---\n";
//         cout << "1. Sum\n";
//         cout << "2. Product\n";
//         cout << "3. Transpose\n";
//         cout << "4. Exit\n";
//         cout << "Enter choice: ";
//         cin >> choice;

//         switch (choice) {
//             case 1:
//                 cout << "Matrix 1:\n";
//                 m1.input();
//                 cout << "Matrix 2:\n";
//                 m2.input();

//                 if (m1.getRows() == m2.getRows() &&
//                     m1.getCols() == m2.getCols()) {
//                     result = m1.add(m2);
//                     cout << "Result:\n";
//                     result.display();
//                 } else {
//                     cout << "Addition not possible!\n";
//                 }
//                 break;

//             case 2:
//                 cout << "Matrix 1:\n";
//                 m1.input();
//                 cout << "Matrix 2:\n";
//                 m2.input();

//                 if (m1.getCols() == m2.getRows()) {
//                     result = m1.multiply(m2);
//                     cout << "Result:\n";
//                     result.display();
//                 } else {
//                     cout << "Multiplication not possible!\n";
//                 }
//                 break;

//             case 3:
//                 cout << "Enter Matrix:\n";
//                 m1.input();
//                 result = m1.transpose();
//                 cout << "Transpose:\n";
//                 result.display();
//                 break;

//             case 4:
//                 cout << "Exiting...\n";
//                 break;

//             default:
//                 cout << "Invalid choice!\n";
//         }

//     } while (choice != 4);

//     return 0;
// }

// // Name : Faizan
// // Roll no. : csc/25/014    
// // Ques : Write a program to copy the contents of one file to another file without using inbuilt string functions

// #include <iostream>
// #include <fstream>
// #include <cctype>   // for isspace()

// using namespace std;

// int main() {
//     ifstream fin("input.txt");      // source file
//     ofstream fout("output.txt");    // destination file

//     if (!fin) {
//         cout << "Error opening input file!" << endl;
//         return 1;
//     }

//     if (!fout) {
//         cout << "Error opening output file!" << endl;
//         return 1;
//     }

//     char ch;

//     while (fin.get(ch)) {
//         if (!isspace(ch)) {   // skip spaces, tabs, newline, etc.
//             fout.put(ch);
//         }
//     }

//     fin.close();
//     fout.close();

//     cout << "File copied successfully without whitespaces." << endl;

//     return 0;
// }


// Name : Faizan
//  Roll no. : csc/25/014 

// Ques : DEfine a person having name as daata member. Inherit two classes student and employee from person . Student has additional attributes as course marks and year and employee has department and salary  write display method in all the three claases to display the corresponding attributes provide the necessay methods to show runtime polymorphism

// #include <iostream>
// #include <string>
// using namespace std;

// // Base class
// class Person
// {
// protected:
//     string name;

// public:
//     void getPersonData()
//     {
//         cout << "Enter Name: ";
//         cin.ignore();
//         getline(cin, name);
//     }

//     // Virtual function for runtime polymorphism
//     virtual void display()
//     {
//         cout << "Name: " << name << endl;
//     }
// };

// // Derived class Student
// class Student : public Person
// {
// private:
//     string course;
//     int marks;
//     int year;

// public:
//     void getStudentData()
//     {
//         getPersonData();

//         cout << "Enter Course: ";
//         getline(cin, course);

//         cout << "Enter Marks: ";
//         cin >> marks;

//         cout << "Enter Year: ";
//         cin >> year;
//     }

//     void display() override
//     {
//         cout << "\n--- Student Details ---" << endl;
//         cout << "Name: " << name << endl;
//         cout << "Course: " << course << endl;
//         cout << "Marks: " << marks << endl;
//         cout << "Year: " << year << endl;
//     }
// };

// // Derived class Employee
// class Employee : public Person
// {
// private:
//     string department;
//     float salary;

// public:
//     void getEmployeeData()
//     {
//         getPersonData();

//         cout << "Enter Department: ";
//         getline(cin, department);

//         cout << "Enter Salary: ";
//         cin >> salary;
//     }

//     void display() override
//     {
//         cout << "\n--- Employee Details ---" << endl;
//         cout << "Name: " << name << endl;
//         cout << "Department: " << department << endl;
//         cout << "Salary: " << salary << endl;
//     }
// };

// int main()
// {
//     Person *ptr;   // Base class pointer for runtime polymorphism

//     Student s;
//     Employee e;

//     cout << "\nEnter Student Information:\n";
//     s.getStudentData();

//     cout << "\nEnter Employee Information:\n";
//     e.getEmployeeData();

//     // Runtime polymorphism
//     ptr = &s;
//     ptr->display();

//     ptr = &e;
//     ptr->display();

//     return 0;
// }



// Name : Faizan
//  Roll no. : csc/25/014 

// Ques : Create a triangle class  add exception handling statements to ensure the following conditions all sides are greater than 0 and sum of two sides is greater than the third side the class should also have overloaded function for calculating the area of a right angle triangle as well as using herons formula to calculate the formula of any type of triangle

#include <iostream>
#include <cmath>
using namespace std;

class Triangle
{
private:
    float a, b, c;

public:
    // Constructor with exception handling
    Triangle(float x, float y, float z)
    {
        try
        {
            // Condition 1: all sides must be greater than 0
            if (x <= 0 || y <= 0 || z <= 0)
                throw "All sides must be greater than 0.";

            // Condition 2: sum of two sides must be greater than third side
            if ((x + y <= z) || (x + z <= y) || (y + z <= x))
                throw "Invalid Triangle: Sum of two sides must be greater than the third side.";

            a = x;
            b = y;
            c = z;

            cout << "Triangle created successfully.\n";
        }
        catch (const char *msg)
        {
            cout << "Exception: " << msg << endl;
            exit(0);
        }
    }

    // Overloaded function for area of right angle triangle
    float area(float base, float height)
    {
        return 0.5 * base * height;
    }

    // Overloaded function for area using Heron's Formula
    float area()
    {
        float s = (a + b + c) / 2; // semi-perimeter
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    void display()
    {
        cout << "Sides of Triangle: "
             << a << " , " << b << " , " << c << endl;
    }
};

int main()
{
    float x, y, z;
    float base, height;

    cout << "Enter three sides of triangle: ";
    cin >> x >> y >> z;

    Triangle t(x, y, z);

    t.display();

    // Area using Heron's Formula
    cout << "\nArea using Heron's Formula = "
         << t.area() << endl;

    // Area of Right Angle Triangle
    cout << "\nEnter base and height for right angle triangle: ";
    cin >> base >> height;

    cout << "Area of Right Angle Triangle = "
         << t.area(base, height) << endl;

    return 0;
}