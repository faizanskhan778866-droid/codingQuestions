// PATTERNS IN C++//

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for (int i = 1; i <= n; i++)
//     {
//       for (int j=1; j<=n;j++){
//         cout<<j;

//       }
//       cout<<endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n = 5;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for (int i = 1; i <= n; i++){
//         char ch = 'A';
//         for (int j = 1; j <= i+1; j++){
//             cout<<ch;
//             ch++;
//     }
//     cout<<endl;
// }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     int num = 1;
//     for (int i = 0; i < n; i++){
//         for (int j = 0; j < n; j++){
//             cout<<num<<" ";
//             num++;
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 6;

//     for (int i = 0; i < n; i++)
//     {
//        for (int j = 0; j <i+1; j++)
//        {
//          cout<< "*";
//        }
//        cout<<endl;

//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j <i+1; j++)
//         {
//           cout<< i+1<<" ";
//         }
//         cout<<endl;

//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     char ch = 'A';
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j <i+1; j++)
//         {
//           cout<< ch<<" ";

//         }ch++;
//         cout<<endl;

//     }
//     return 0;
// }

// // value entering in array
// #include <iostream>
// using namespace std;

// int main(){
//     int size = 5;
//     int marks[size];
//     for (int i = 0; i < size; i++)
//     {
//         cin>>marks[i];
//     }

//     return 0;
// }

// // smallest number of an array
// #include <iostream>
// using namespace std;

// int main()
// {
//     int num[] = {1, 3, 2, 5, 13, 3};
//     int size = 6;
//     int smallest = __INT_MAX__;
//     int largest = __WINT_MIN__;
//     int index = 0;

//     for (int i = 0; i < size; i++)
//     {
//         // smallest = min(num[i], smallest);
//         if (num[i] < smallest){
//             smallest = num[i];
//             index = i;
//         }

//         // largest = max(num[i], largest);

//     }
//     for (int i = 0; i < size; i++)
//     {
//         if (num[i]>largest){
//             largest = num[i];
//             index = i;
//         }
//     }
    

//     cout << "Smallest " << smallest << endl;
//     cout<<"Index "<<index<<endl;
//     // cout << "Largest " << largest << endl;
//     return 0;
// }

