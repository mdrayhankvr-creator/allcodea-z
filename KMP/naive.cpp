#include<bits/stdc++.h>
using namespace std;
int main()
{
    //naive algo
     string text="hello cse - algorithm-course|-this is a test";
     string pattern="test";
     cout<<endl;
     for(int i=0;i<=text.length()-pattern.length();i++)
     {
        bool found=true;
        for(int j=0;j<pattern.length();j++)
        {
            if(text[i+j]!=pattern[j]){
            found=false;
            break;
        }
        }
        if(found){
            cout<<"Found at index: "<<i<<endl;
        }
     }
}