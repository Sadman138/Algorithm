#include<bits/stdc++.h>
using namespace std;
int c[1000][1000];
char b[100][100];
void printlcs(string x,int i,int j)
{
    if(b[i][j]=='D')
    {
        printlcs(x,i-1,j-1);
        cout<<x[i-1];
    }
    else if(b[i][j]=='U')
    {
        printlcs(x,i-1,j);
    }
       else if(b[i][j]=='L')
    {
        printlcs(x,i,j-1);
    }
}
int main()
{
    string x,y;
    cin>>x>>y;
    int i,j,m,n;
    m=x.length();
    n=y.length();
    for(i=0;i<=m;i++)
    {
        for(j=0;j<=n;j++)
        {
            c[i][j]=0;
        }
    }
    for(i=1;i<=m;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(x[i-1]==y[j-1])
            {
                c[i][j]=c[i-1][j-1]+1;
                b[i][j]='D';
            }
            else if(c[i-1][j]>=c[i][j-1])
            {
                c[i][j]=c[i-1][j];
                b[i][j]='U';
            }
           else
            {
                c[i][j]=c[i][j-1];
                 b[i][j]='L';
            }

        }
    }
        cout<<"LCS LENGTH: "<<c[m][n]<<endl;
        for(i=0;i<=m;i++)
        {
            for(j=0;j<=n;j++)
            {
                cout<<c[i][j]<<" ";
            }
            cout<<endl;

        }
     
        cout<<"LCS: ";
        printlcs(x,m,n);
     
    }


