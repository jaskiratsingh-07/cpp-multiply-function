#include <iostream>
using namespace std;

int multiply(int num1,int num2){
    int c=num1*num2;
    return c;
}

int main() {
    int a,b;
    cout<<"enter first no:"<<endl;
    cin>>a;
    cout<<"enter second no:"<<endl;
    cin>>b;
    cout<<"product is:"<<multiply(a,b);
    

    return 0;
}
