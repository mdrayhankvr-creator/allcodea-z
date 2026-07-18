#include <bits/stdc++.h>
using namespace std;

string add(string a, string b){
    if(a.length() < b.length())
        swap(a, b);

    int carry = 0;
    int n1 = a.length();
    int n2 = b.length();
    string result = "";

    for(int i =0; i <n1;i++)
    {
        int d1 = a[n1-1-i] - '0';
        int d2 = 0;

        if(i < n2)
            d2 = b[n2-1-i] -'0';

        int sum = d1+d2 +carry;
        carry = sum/10;
        result = char(sum%10 +'0') + result;
    }

    if(carry)
        result = char(carry +'0') + result;

    return result;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string fib[5001];

    fib[0] = "0";
    fib[1] = "1";

    for(int i = 2; i <= 5000; i++)
        fib[i] = add(fib[i-1], fib[i-2]);

    int n;
    while(cin>>n){
        cout <<"The Fibonacci number for " << n<<" is " <<fib[n]<<endl;
    }
    return 0;
}