#include<bits/stdc++.h>
using namespace std;
//** Iterators:pointer like structure in c++ STL
// iterator containers ke element ko point krte hai


/*
VECTOR ITERATORS (begin() & end())

An iterator is used to access and traverse vector elements.

vector<int> v = {2, 3, 5, 1, 7};

       begin()                    end()
          ↓                         ↓
     +------+------+------+------+------+
     |  2   |  3   |  5   |  1   |  7   |
     +------+------+------+------+------+
                                         ↑
                                  Next to last element

• v.begin() → Points to the first element.
• v.end()   → Points just after the last element.

TRAVERSING USING ITERATORS:

for(auto it = v.begin(); it != v.end(); it++)
{
    cout << *it << " ";
}

• auto it → Creates an iterator.
• *it     → Accesses current element.
• it++    → Moves to next element.
• it != v.end() → Loop stops at end position.

Output: 2 3 5 1 7

NOTE: Never dereference v.end().

*/

int main()
{
    vector<int> v={2,3,5,6,7};
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;


    //Declaration of iterator
    //vector<int>::iterator it=v.begin();

    //cout<<*(it)<<endl; //2
    //cout<<*(it+1)<<endl; //3

    //Iterators are continous.
    //Iterators ke using hm kisi bhi container ko iterate kr skte hai.

    /*for(it=v.begin();it!=v.end();it++)
    {
        cout<<*(it)<<endl;
    }
    */

    /*
    output...
    2
    3
    5
    6
    7
    
    */

    //** Continuity and discontinuity

    //it++ => moves to next iterator
    //it+1 => moves to next location

    //in case of vectors it++ is same as it+1...
    //because next iterator bhi next location pe hi hota hai...
    //because vectors are continous.

    //in case of maps and sets it++  is not same as it+1.
    //in maps and sets iterators are discontinous in nature.

    //** Iterators point to pairs...

    vector<pair<int,int>>v_p={{1,2},{2,3},{3,4}};
    vector<pair<int,int>>::iterator it;
    //it vector of pair ka iterator hogya
    

    for(it=v_p.begin();it!=v_p.end();it++)
    {
        cout<<(*it).first<<" "<<(*it).second<<endl;
    }
    //(*it) pair ki value
    //it pair ka iterator hai
    /*

    1 2 
    2 3
    3 4
    
    */
   //(*it).first=it->first
   //(*it).second=it->second


   





}

