#include<bits/stdc++.h>
using namespace std;
//*** pairs and vectors ***
// pair-c++ stl me ek class hai jo do values ko store krti hai
//kisi bhi 2 datatype ya container ka pair bna skte hai..
void printvec(vector<int>&v)
{
    cout<<"size:"<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

void printvec2(vector<string>&v)
{
    cout<<"size:"<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}


//v.size()-ye fn hame array ka current size de dega
//v.size()-O(1);


int main()
{
    //pair<int,string>p;
    //To input value in pair...
    //p=make_pair(2,"abcd");

    /*p=make_pair(2,"abcd");
    cout<<p.first<<" "<<p.second<<endl;
    output- 2 abcd */

    /*p={2,"abd"};
    cout<<p.first<<" "<<p.second<<endl;
    output- 2 abd */

    //To copy pairs..

    /*pair<int,string> p1=p;
    p1.first=3;
    cout<<p.first<<" "<<p.second<<endl;
    output-2 abcd*/

    /* pair<int,string> &p1=p;
    p1.first=3;
    cout<<p.first<<" "<<p.second<<endl;
    output- 3 abcd */
    
    //pairs ka use do chijo ke beech me relation maintain krne ke liye hota hai

    /*int a[]={1,2,3};
    int b[]={2,3,4};
    //each index is related to each other
    pair<int,int>p_array[3];
    p_array[0]={1,2};
    p_array[1]={2,3};
    p_array[2]={3,4};
    swap(p_array[0],p_array[2]);

    for(int i=0;i<3;i++)
    {
        cout<<p_array[i].first<<" "<<p_array[i].second<<endl;
    }*/

    /*
    1 2   3 4
    2 3   2 3
    3 4   1 2
    
    */

    //swap(p_array[0],p_array[2]); ab yahan pe pura ka pura pair swap hoga
    //ab mere ko relation maintain krne ki khudse jaroorat nhi hai...
    //generally hm pairs ka array declare bhi nhi krte hai hm vector of pair declare krte hai..


    // ***Vectors***
    //vectors are arrays jinme dynamic size hai
    /*
    vector<int>v; // size-0
    //To input array of 5 size [1,2,3,4,5]
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        printvec(v);//(2)
        v.push_back(x);//O(1)
    }
    printvec(v);  */

    /*(1)
    size:5
    1 2 3 4 5
    */
    /*(2)
    size:0

    size:1
    1 
    size:2
    1 3 
    size:3
    1 3 4 
    size:4
    1 3 4 5 
    size:5
    1 3 4 5 6 
   
    */

    //push_back-- last me value add krta hai
    //pop_back-- last se remove krta hai
   /*
   vector<int>v(5,3);
   printvec(v);
   v.push_back(7);
   printvec(v);
   v.pop_back();//O(1)
   printvec(v);

   */
   


   /*
   size:5
   3 3 3 3 3 
   size:6
   3 3 3 3 3 7 
   size:5
   3 3 3 3 3 
   
   */

   //** To copy vectors

   /*
   vector<int>v;
   v.push_back(7);
   v.push_back(6);

   vector<int>v2=v;//O(n) (1)
   vector<int>&v2=v;//(2)
   //v2 is copy of v means v2 me koi change kaorge toh v me nhi hoga wo change
   v2.push_back(5);
   printvec(v);
   printvec(v2);

   */

   /*(1)
   size:2(v)
   7 6 
   size:3(v2)
   7 6 5 
   */

   /*(2)
   size:3(v)
   7 6 5 
   size:3(v2)
   7 6 5 
     
   */

   //jab bhi tm aise fns me vector pass krte ho toh dhyan rakhna aise directly pass mt kro
   //kyuki copy banana ek expensive oprn hai O(n) oprn hai
   //toh reference pass krna chahiye. jisse uss vector ki copy nhi banegi wo actual
   //vector pass hoga toh usse O(n) TC bachegi

   vector<string>v;
   int n;
   cin>>n;
   string s;
   for(int i=0;i<n;i++)
   {
    string s;
    cin>>s;
    v.push_back(s);
   }
   printvec2(v);

   /*
   
   5
   abs
   ss
   fdd
   gf
   bf
   size:5
   abs ss fdd gf bf 
   
   */







    

    






}