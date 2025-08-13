#include<iostream>
using namespace std;


class b_search{
    public:
    int ele[10];
    int low,high,mid,n;
    void accept();
    void display();
    void search();

}obj;

void b_search::accept()
{
    cout<<"enter the size of array:";
    cin>>n;
    cout<<"enter array alements";
    for(int i=0;i<n;i++)
    {
        cin>>ele[i];
        
    }
}
void b_search::display()
{
    for(int i=0;i<n;i++)
    {
        cout<<ele[i];
        cout<<" ";
    }
}
void::b_search::search()
{   int key;
    int f=0;
    cout<<"\nenter the key to find\n";
    cin>>key;
    low=0;
    high=n-1;
    while(low<high)
    {
        mid=(low+high)/2;
        if(ele[mid]==key)
        {
            cout<<"key found at ::"<<mid;
            f=1;
            break;
        }else if(key<ele[mid])
        {
            high=mid;
        }else{
            low=mid;
        }
    }
    if(f==0)
    {
        cout<<"key not found\n";
    }
}
int  main()
{   int ch;

    while(1)
    {  
        cout<<"\nente ryour choice\n1.enter array\n2.display accepted array\n3.seaarch an element\n4.exit";
        cin>>ch;
        switch (ch)
        {
        case 1:
            obj.accept();
            break;
        case 2:
            obj.display();
            break;
        case 3:
            obj.search();
            break;
        case 4:
            return 0;
            break;
        
        default:
        cout<<"wrong choice";
            break;
        }
    }
    return 0;
    
  
}