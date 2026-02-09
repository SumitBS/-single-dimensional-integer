#include<iostream>
using namespace std;

class myarray
{
    private : 
    int *arr;
    int size;

    public :
    myarray(int s)
    {
        size = s;
        arr = new int [size];
    }

    void accept()
    {
        cout<<"enter"<<size<<"elements :\n";
        for(int i=0; i<size; i++)
        cin>>arr[i];
    }

    void displaysum()
    {
        int sum = 0 ;
        for(int i=0; i<size ; i++)
        sum+=arr[i];
        cout<<"sum of array elements ="<<sum<<endl;
    }
    ~myarray()
    {
        delete[] arr;
    }  
};

int main()
{
    int n;
    cout<<"enter size of array:";
    cin >>n;
    myarray obj(n);
    obj.accept();
    obj.displaysum();
    return 0;
}