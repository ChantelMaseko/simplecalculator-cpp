#include <iostream>

using namespace std;

int main()
{

    int num1, num2;
    char op ;

    cout<<"enter first number  "<<endl;
    cin>>num1;

    cout<<"enter operation"<<endl;
    cin>> op;

    cout<<"enter second number  "<<endl;
    cin>> num2;

    if(op == '+'){
        cout<< num1+ num2;
    }
    else if(op == '-'){
        cout<< num1 - num2;
    }
    else if(op == '*'){
        cout<< num1*num2;

    }else if (op == '/'){
        if(num2==0){
            cout<<"UNDEFINED"<<endl;
        }else{
            cout<<num1/num2<<endl;
            }

    }else {
        cout<<"not valid operator"<<endl;
    }








    return 0;
}
