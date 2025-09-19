#include<bits/stdc++.h>
using namespace std;

struct item{
    string name;
    double  weight,price,unitprice;
};

bool comp(item item1,item item2)
{
    return item1.unitprice>item2.unitprice;
}
int main()
{
    int i,n,capacity;
    cout<<"Enter the number of item and knsapsack capacity: ";
    cin>>n>>capacity;
    item a[n];
    cout<<"Enter the item name\t"<<"price \t"<<" weight";

    for(i=0;i<n;i++)
    {
        cin>>a[i].name>>a[i].price>>a[i].weight;
        a[i].unitprice=a[i].price/a[i].weight;
    }
    sort(a,a+n,comp);
    cout<<"Name\t "<<"Price\t "<<"Weight\t"<<" Unitprice"<<endl;
    for(i=0;i<n;i++)
    {
        cout<<a[i].name<<"\t "<<a[i].price<<"\t "<<a[i].weight<<"\t "<<a[i].unitprice<<endl;
    }
    double profit=0;
    for(i=0;i<n;i++)
    {
        if(a[i].weight<=capacity)
        {
            profit+=a[i].price;
            capacity-=a[i].weight;
            
        }
        else
        {
            profit+=a[i].unitprice*capacity;
            break;
        }
    }
    cout<<"Total Profit are: "<<profit;
}

