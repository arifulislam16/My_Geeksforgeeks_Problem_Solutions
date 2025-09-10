// { Driver Code Starts

// C++ implementation to find the character in first 
// string that is present at minimum index in second
// string
#include <bits/stdc++.h>
using namespace std;

string printMinIndexChar(string, string);

// Driver program to test above
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
	    string str;
	    string patt;
	    cin>>str;
	    cin>>patt;
	    cout << printMinIndexChar(str, patt) << endl;
	}
	return 0;
}// } Driver Code Ends



// function to find the minimum index character
// str: string given in the input
// patt: given pattern
string printMinIndexChar(string str, string patt)
{
	
	// your code here
	for(int i=0;i<str.length();i++){
	       for(int j=0;j<patt.length();j++){
	           if(patt[j]==str[i]){
	                string s="";s+=patt[j];
	                return s;
	           }
	       }   
	}
    string s="$";return s;
	// you don't need to print anything
	
}