 #include<iostream>
 using namespace std;
 int main(){


int fact,i,n;
cout<<"kis number ka factorial lega laude ";
cin>>n;
 fact =1;
 for(i=1;i<=n;i++){
    fact=fact*i;
 }



cout<<"factorial of "<<n<<" is = "<<fact;
    
 }