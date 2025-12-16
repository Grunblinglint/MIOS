#include<bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin>>T;
    while(T--)
    {
        string s;
        cin>>s;
        stack<char> pila;
        bool balanceado=true;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='('||s[i]=='['||s[i]=='{')
            pila.push(s[i]);
            else 
            {
                if(pila.empty())
                {
                    balanceado=false;
                    break;
                }
                else
                {
                    if(s[i]==')'&&pila.top()=='(') pila.pop();
                    else if(s[i]==']'&&pila.top()=='[') pila.pop();
                    else if (s[i]=='}'&&pila.top()=='{') pila.pop();
                    else 
                    {
                        balanceado=false;
                        break;
                    }
                }
            }
        }
        if(pila.empty()&&balanceado==true) cout<<"SI"<<endl;
        else cout<<"NO"<<endl;
    }
    return(0);
}