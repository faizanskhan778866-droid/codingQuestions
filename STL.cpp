// // STL CODE//
// #include <iostream>
// #include <vector>
// using namespace std;

// template <class T>
// void display(vector<T> &v){
//     cout<<"Displaying a vector "<<endl;
//     for (int i = 0; i < v.size(); i++)
//     {
//        cout<<v[i]<< " ";
//     //    cout<<v.at(i)<< " ";
//     }
//     cout<<endl;
    
// }
// int main(){
//     // Ways to create a vector 
//     vector <int> vec1;// zero length integer vector 
//     vector<char> vec2(4); // 4 element character vector 
//     vector<char> vec3(vec2);// 4 element character vector from vec2
//     vector<int> vec4(6,3);
//     vec2.push_back('5');
//     // display(vec2);
//     // display(vec3);
//     display(vec4);
//     cout<<vec4.size()<<endl;
//     int element,size=5;
//     // cout<<"Enter the size of your vector : ";
//     // cin>>size;
//     // for (int i = 0; i < 4; i++)
//     // {
//     //     cout<<"Enter an element to add to this vector ";
//     //     cin>>element;
//     //     vec1.push_back(element);
//     // }
//     // // vec1.pop_back(); // Decrease the size of vector by 1..
   
//     // display(vec1);
//     // vector<int> :: iterator iter = vec1.begin();
//     // // vec1.insert(iter+1,566); // get position after 1 element
//     // vec1.insert(iter,5,566); // Insert 5 copy of the number
//     // display(vec1);
    
//     return 0;
// }

// //LIST IN C++ STL//
// #include <iostream>
// #include <list>
// using namespace std;

// void display(list<int> &lst){
//     list<int> :: iterator it;
//     for (it=lst.begin();it!= lst.end() ; it++)
//     {
//        cout<< *it<<" ";
//     }
//     cout<<endl;
    
// }

// int main(){
//     list<int> list1; // List of 0 length
    
//     list1.push_back(5);
//     list1.push_back(7);
//     list1.push_back(1);
//     list1.push_back(9);
//     list1.push_back(12);
//     // list1.sort();
//     // display(list1);
//     // Removing elements from the list
//     // // list1.pop_front();
//     // list1.remove(9); // Remove all occurance in the list
//     // display(list1);

//     //Reversing of a list//
//     list1.reverse();
//     display(list1);

//     list<int> list2(3); // Empty list of size 7
//     list<int> :: iterator iter;
//     iter = list2.begin();
//     *iter = 45;
//     iter++;
//     *iter = 6;
//     iter++;
//     *iter = 9;
//     iter++;
//     display(list2);
//     list1.sort();
//     list2.sort();
//     list1.merge(list2);
//     cout<<"List1 after merging ";
//     display(list1);



//     // list<int> :: iterator iter;
//     // iter = list1.begin();
//     // cout<< *iter<<" ";
//     // iter++;
//     // cout<<*iter<<" ";
//     // cout<< *iter<<" ";
//     // iter++;
//     // cout<<*iter<<" ";
//     // cout<< *iter<<" ";
//     // iter++;
//     // cout<<*iter<<" ";
//     // cout<< *iter<<" ";
//     // iter++;
//     // cout<<*iter<<" ";
//     // cout<< *iter<<" ";
//     // iter++;
//     // cout<<*iter<<" ";

//     return 0;
// }

// // MAP IN C++ STL //
// #include <iostream>
// #include <map>
// #include <string>
// using namespace std;
// // Map store the key value pairs //
// //Map is an associative array//

// int main(){
//     map<string, int> marksmap;
//     marksmap["Faizan"] = 98;
//     marksmap["Aman"] = 76;
//     marksmap["Titu"] = 7;

//     marksmap.insert({{"Kozume", 169},{"kuroo",187}});
//     map<string, int> :: iterator itr;
//     for( itr = marksmap.begin(); itr!= marksmap.end();itr++)
//     {
//         cout<<(*itr).first<<" "<<(*itr).second<<"\n";
//     }
//     cout<<"The size is : "<<marksmap.size()<<endl;
//     cout<<"The max size is : "<<marksmap.max_size()<<endl;
//     cout<<"The is_empty is : "<<marksmap.empty()<<endl;
//     return 0;
// }

// //FUNCTION OBJECTS(FUNCTORS) IN C++ STL//
// #include <iostream>
// #include <functional>
// #include <algorithm>
// using namespace std;

// int main(){
//     //Function objects : Function wrapped in a class so that it is availabe/behaive like an object
//     int arr[] = {1,2,3,5,4,69,8};
//     sort(arr, arr+5,greater <int>());
//     for (int i = 0; i <= 6; i++)
//     {
//        cout<<arr[i]<<endl;
//     }
    
//     return 0;
// }