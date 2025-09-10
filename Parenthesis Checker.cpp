

class Solution
{
    // ([{}])
    public:
    //Function to check if brackets are balanced or not.
    bool isopen(char ch){
        return ch=='('||ch=='{'||ch=='[' ;
    }
    bool ispar(string s)
    {
     // ([{ }])
     // ))
     stack<char>st;
     for(char ch:s){
         if(isopen(ch)){st.push(ch);}
         if(!isopen(ch)){
             if(ch==')'){
                 if(st.size()>0&&st.top()=='('){st.pop();}
                 else{return false;}
             }
             else if(ch=='}'){
                 if(st.size()>0&&st.top()=='{'){st.pop();}
                 else{return false;}
             }
             else if(ch==']'){
                 if(st.size()>0&&st.top()=='['){st.pop();}
                 else return  false;
             }
         }
     }
     //cout<<st.size()<<"\n";
     return st.size()==0;
    }

};