#include<iostream>
using namespace std;
int sum (const int x)
{
    cout<<x;
}
int main()
{
    cout<<"constant value in argument=="<<sum(25);
    return 0;
}