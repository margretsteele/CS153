/*
  File: library.hpp
  Author: Margret Steele
  This is the library.h template implimentation file
*/

#include<vector>
#include<stack>
using std::vector;
using std::stack;
using std::swap;
using namespace std;

template<typename generic>
void quick_sort(vector<generic>& v)
{
  //STACKS!!!
  stack<int> f, b;
  
  //GETTING STACKS TO AWESOME LEVELS
  f.push(0);
  b.push(v.size()-1);
  
  //GREATER AND LOWER <- OH GOD CAPS
  int g = 0, l = 0;
  
  int btemp;
 
  //fuck shit damn there isnt anything here
  if(v.size() == 0 || v.size() == 1)
    return;
    
  //go until the stacks are empty
  while(!f.empty() && !b.empty())
  {
    while(g <= b.top() && l <= b.top())
    {
      while(g <= b.top() && v[g] <= v[f.top()])
      {
        g++;
      }
        
      if(g > b.top())
        break;
         
      l = g;
      while(l <= b.top() && v[l] > v[f.top()])
      {
        l++;
      }
        
      if(l > b.top())
        break;      
        
      swap(v[g], v[l]);
    }
  
    swap(v[f.top()], v[g-1]);
  
    btemp = b.top();
    b.pop();
    b.push(g-2);
    f.push(g);
    b.push(btemp);
  
    while(!f.empty() && !b.empty() && f.top() >=  b.top())
    {
      f.pop();
      b.pop();
    }
    if(!f.empty())
      g = l = f.top();
  }   
}
  
template<typename generic>
void merge_sort(vector<generic>& v)
{
  //STACKS
  stack<int> f;
  stack<int> l;
  stack<int> mergef;
  stack<int> mergel;

  //TEMP VECTORS FOR MERGIN
  vector<int> templow;
  vector<int> temphigh;

  int bisect;
  int lval, fval;
  
  f.push(0);
  l.push(v.size()-1);

  if(v.size() != 1)
  {
    while(f.size() > 0)
    {
      lval = l.top();
      fval = f.top();
      if(lval != fval)
      {
        mergef.push(fval);
        mergel.push(lval);
        bisect = (lval + fval)/2;
        f.pop();
        l.pop();
        f.push(fval);
        f.push(bisect+1);
        l.push(bisect);
        l.push(lval);
      }
      else
      {
        f.pop();
        l.pop();
      }
    }
    while(mergef.size() > 0)
    {
      fval = mergef.top();
      lval = mergel.top();
      bisect = (fval + lval)/2;
      for(int i = bisect; i >= fval; i--)
      {
        templow.push_back(v[i]);
      }
      for(int j = lval; j >= bisect+1; j--)
      {
        temphigh.push_back(v[j]);
      }

      int m = fval;
      while(temphigh.size() > 0 && templow.size() > 0)
      {
        if(temphigh[temphigh.size()-1] <= templow[templow.size()-1])
        {
          v[m] = temphigh[temphigh.size()-1];
          temphigh.pop_back();
        }
        else
        {
          v[m] = templow[templow.size()-1];
          templow.pop_back();
        }
        m++;
      }
      while(temphigh.size() > 0)
      {
        v[m] = temphigh[temphigh.size()-1];
        temphigh.pop_back();
        m++;
      }
      while(templow.size() > 0)
      {
        v[m] = templow[templow.size()-1];
        templow.pop_back();
        m++;
      }
      mergef.pop();
      mergel.pop();
      temphigh.clear();
      templow.clear();
    }
  }
}

