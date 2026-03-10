/*
  Author: Margret Steele
  Class: Edge
  Makes edges for Graph class
  
  Constructor: edge()
    Default constructor, sets all variables to zero
    
  Constructor: edge(const int n1, const int n2, const double w)
    sets variables to parameters
  
  Function: operator == (const edge& rhs)
    compares two edges
*/
#ifndef EDGE_H
#define EDGE_H

struct edge
{
  edge() : node1(0), node2(0), weight(0)
  {}
  edge(const int n1, const int n2, const double w) : node1(n1), node2(n2), 
                                                     weight(w)
  {}
 
  int node1;
  int node2;
  double weight;
  
  bool operator == (const edge& rhs) const
  {
    return (( (node1 == rhs.node1 && node2 == rhs.node2) 
            ||(node1 == rhs.node2 && node2 == rhs.node1))
            && weight == rhs.weight);
  }

};

#endif //EDGE_H
