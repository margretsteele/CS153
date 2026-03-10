/*
  Author: Margret Steele
  Class: Node
  Nodes for a graph
  
  Function: operator == (const node& rhs)
    Compares nodes
    
  Class: compareNode
  
  Function: operator()( const node& a, const node& b)
    Compares two nodes. 
      Needed this to work with std priority queues
  
*/
#include<string>
using std::string;

#ifndef NODE_H
#define NODE_H

struct node
{
  string data; 
  double cost;
  int index;
  int prevIndex;
  
  bool operator == (const node& rhs) const
  {
    return data == rhs.data;
  }

};

struct compareNode
{
  bool operator()( const node& a, const node& b)
  {
    return (a.cost > b.cost); //backwards for min heap
  }
};
#endif
