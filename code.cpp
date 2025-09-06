//      1 2 3 4 3 2 1 
//      1 2 3   3 2 1
//      1 2       2 1
//      1           1
#include<iostream>
using namespace std ;
int main (){
    int n;
    cout<<"enter the no of rows ";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<i;
    }
    for(int i=3;i>=1;+i--){
        cout<<i;
    }
    cout<<endl;
    int m = n-1;
    for (int i=1;i<=m;i++){
        int a=1;
        for(int j=1;j<=m+1-i;j++){
            cout<<a;
            a++;
        }
        for (int j=1;j<=2*i-1;j++){
            cout<<"#";
            a++;
        }
        for(int j=1;j<=m+1-i;j++){ 
            cout<<2*n-a; 
            a++;
        }
        cout<<endl;
    }
}