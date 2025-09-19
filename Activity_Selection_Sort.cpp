#include<bits/stdc++.h>
using namespace std;

struct activity{
    string name;
    int start,endt;
};
bool comp(activity act1,activity act2)
{
    return(act1.endt<act2.endt);

}
int main()
{
    int i,n;
    cout<<"Enter  the number of activties ";
    cin>>n;
    activity a[n];
    cout<<"Enter the activties name \t"<<" start time \t "<<" End Time \t"<<endl;
    for(int i=0;i<n;i++){

        cin>>a[i].name>>a[i].start>>a[i].endt;
    }
    
    cout<<"("<<a[0].start<<","<<a[0].endt<<")";
    int j=0,count=1;


    for(int i=1;i<n;i++)
    {
        if(a[i].start>=a[j].endt)
        {
        cout<<"("<<a[i].start<<","<<a[i].endt<<")";
         j=i;
        count++;
        }
         
    }
    cout<<"Selected activitiees are: "<<count<<endl;

   
}
