#include<iostream>
#include<string>
using  namespace std  ; 
int main(){
string name ; 
getline(cin , name) ; 
cout<<name ; 
for(int  i = 0 ; i < name.size() ;  i++){
    if(i%2==0){
        name[i] = 'A'; 
    }
}

cout<<name ; 
}