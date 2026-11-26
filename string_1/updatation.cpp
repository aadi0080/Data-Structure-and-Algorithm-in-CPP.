// in c++ string  are  mutable  but  in jawa string  are  immutable. 
#include<iostream>
#include<string>
using  namespace  std ; 
int  main (){
    string name = "bdarsh" ;
    cout<<name.size(); 
    cout<<endl ;
    cout<<name <<endl; 
    name[0] = 'A' ; 
    cout<<name ; 
// this  prove  string  is  mutable  with time complexity  O(1) ; 

}