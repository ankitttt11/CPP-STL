#include<bits/stdc++.h>
using namespace std;


int main()
{
    //**Range based loops
    //A range-based for loop is used to traverse elements of a container (like vector, array, etc.) 
    //without manually managing indexes or iterators.
    
    //Normal for loop
    //Uses an index i to access elements.
    //v[i] gives the element at index i.
    vector<int> v={2,3,5,6,7};
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    //2 3 5 6 7

    //Iterator-Based Loop
    //v.begin() → Iterator pointing to the first element.
    //v.end() → Iterator pointing just after the last element.
    //(*it) → Accesses the value at the iterator's current position.
    //it++ → Moves the iterator to the next element.

    vector<int>::iterator it;
    for(it=v.begin();it!=v.end();it++)
    {
        cout<<(*it)<<" ";
    }
    cout<<endl;
    //2 3 5 6 7

    //Range-Based For Loop
    //value takes a copy of each element of the vector.
    //No need for indexes or iterators.
    //Automatically traverses all elements.

    for(int value : v)
    {
        cout<<value<<" ";
    }
    cout<<endl;
    //2 3 5 6 7

    for(int &value : v)
    {
        value++;
    }
    cout<<endl;

    for(int value : v)
    {
        cout<<value<<" ";
    }
    cout<<endl;
    //2 3 5 6 7(value)
    //3 4 6 7 8(&value)

    vector<pair<int,int>>v_p={{1,2},{2,3}};
    for(pair<int,int> &value :v_p)
    {
        cout<<value.first<<" "<<value.second;
        cout<<endl;
    }
    cout<<endl;
    //1 2 
    //2 3

    //**Auto keyword
    //auto automatically determines 
    //the data type of a variable based on the value assigned to it.



    auto a=1;
    cout<<a<<endl;
    //1


    //vector<int>::iterator it;
    for(auto it=v.begin();it!=v.end();it++)
    {
        cout<<(*it)<<" ";
    }
    cout<<endl;
    //3 4 6 7 8

    //vector<pair<int,int>>v_p={{1,2},{2,3}};(already declared above)
    for(auto &value :v_p)
    {
        cout<<value.first<<" "<<value.second;
        cout<<endl;
    }
    //1 2
    //2 3







}