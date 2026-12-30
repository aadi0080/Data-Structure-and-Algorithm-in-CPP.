#include<iostream>
#include<string>
using  namespace std ; 
int  main(){
    string str ;
    cout<<"enter  any  character  " ; 
    cin>>str ; 
    int  count = 0 ; 
    for (int  i = 0 ; str[i] != '\0' ; i++){
        if(str[i] != str[i+1] && str[i] != str[i-1]){
            count++ ; 
        }
    } 
    cout<<"number of different adjacent characters is : " << count ;

}