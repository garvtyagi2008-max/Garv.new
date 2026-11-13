#include<iostream>
using namespace std;
class Stove{
    int temp=0;
};
int main(){
    Stove stove;
    stove.temp=10000;
    cout<<"The temp is"<<stove.temp<<endl;
    return 0;
}