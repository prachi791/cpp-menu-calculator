#include<iostream>
using namespace std;

int main(){
    cout<<"--------CALCULATOR--------"<<endl;
    float a,b;
    int choice;
    int Menuchoice;
    do{
    cout<<"Menu:"<<endl<<"1. Add"<<endl<<"2. subtract"<<endl<<"3. Multiply"<<endl<<"4. Divide"<<endl<<"5. Exit"<<endl;
    cout<<"Enter choice: ";
    cin>>Menuchoice;
    if(Menuchoice!=5){
    cin>>a>>b;
    }
    switch(Menuchoice){
        case 1:
            cout<<a+b<<endl;
            break;
        case 2:
            cout<<a-b<<endl;
            break;
        case 3:
            cout<<a*b<<endl;
            break;
        case 4:
            if(b!=0){
                cout<<a/b<<endl;
            }else{
                cout<<"Error: Division by zero"<<endl;
            }
            break;
        case 5:
            cout<<"Exiting..."<<endl;
            choice=0;
            break;
        default: cout<<"Error: Invalid operator"<<endl;
          }
          if(Menuchoice!=5){
           cout<<"Do you want to continue? (1 for yes/0 for no): ";
           cin>>choice;
           if(choice!=0 && choice!=1){
            cout<<"Invalid input....Exiting...."<<endl;
            break;
           }
        }
    }while(choice==1);
    return 0;
}
