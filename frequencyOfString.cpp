#include <iostream>
#include  <string>
using namespace std;
int main()
{
    string s;
    cout<<"Enter a string: ";
    cin>>s;
    int n=s.length();
    int freq[26]={0};
    for(int i=0;i<n;i++)
    {
        freq[s[i]-'a']++;
    }
    for(int j=0;j<26;j++)
    {
    if(freq[j]==1)        {
            cout<<char(j+'a')<<" occurs "<<freq[j]<<" times"<<endl;
        }

    }
    return 0;
}