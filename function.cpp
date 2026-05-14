//write a program to add two numbers using function,objects and classes
#include<iostream>
using namespace std;
class Addition{
    private:
    int a,b;
    public:
    int sum(int a,int b){
        return a+b;
    }
};
int main(){
    Addition a1;
    cout<<a1.sum(8,9);
}
