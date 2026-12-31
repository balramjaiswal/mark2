#include<iostream>
using namespace std ;
int main() 
{
    
int i,n;

cout<<"number de jo check karna ho ";
    cin>>n;
 if (n<2){
cout <<"prime nhi hai laude";
return 0;
 }

else{
    for (i=2; i<n;i++){
        if (n%i==0){
            cout<<"prime nhi hai kyuki ye kisi na kisi se divide ho ja rha hai gawar ";
return 0;
        }
     


    }
    
}
cout<<"prime hai aakhirkar";


}