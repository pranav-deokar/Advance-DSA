#include<iostream>
using namespace std;

class numm_zeros{
    public:
    int *arr;
    int n;
    int mid=0,low,high;
    int f_zero=-1;
    int num_zeros=-1;
    int cal_zeros();
    void accept();

}obj;

void numm_zeros::accept()
{
    cout<<"enter size of the array";
    cin>>n;
    arr=new int[n];
    cout<<"enter alements";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

}

int numm_zeros::cal_zeros()
{   

    int flag=0;
    high=n-1;
    low=0;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(arr[mid]==0)
        {
            f_zero=mid;
            high=mid-1;
            flag=1;
        }else{
            low=mid+1;
        }
    }
    if(flag==0)
    {
        return 0;
    }else{
         num_zeros=n-f_zero;
         return num_zeros;
    }
}

int main()
{
    obj.accept();
    cout<<"num zeros::"<<obj.cal_zeros();
    
    return 0;
}