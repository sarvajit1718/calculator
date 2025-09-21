#include<bits/stdc++.h>
using namespace std;
int main(){
    char op;
    int n1 , n2 , n3;
    cout<<"Enter Two numbers "<<endl;
    cin>>n1>>n2;
    cout<<"Enter the operation need to be performed"<<endl;
    cin>>op;
switch(op) {
   case '+': 
    n3=n1+n2;
    cout<<"The sum is ="<<n2;
    break;
   case '-':
   n3=n1-n2;
   cout<<"The differece is ="<<n3;
   break;
   case '*':
   n3=n1*n2;
   cout<<"The product is ="<<n3;
   break;
   case '/':
   if (n2==0)
   cout<<"Zero division error";
   else
   n3=n1/n2;
   cout<<"The result is "<<n3;
   break;
   default:
   cout<<"Ente a valid opertor";
   


   
}
}