/*
  Class: Graph
  Author: Margret Steele
  A GRAPH.
  
  Constructor: Graph()
    Doesn't initilize anything
  
  Copy Constructo: Graph(const Graph& g)
    Copies over a graph
    Parameter: g - value to be copied
    
  Destructor: ~Graph()
    Clears it
  
  Operator: operator=(const Graph& rhs)
    Copies over rhs
    Parameter: rhs - value to be copied
  
  Function: clear()
    Deletes all the nodes edges that exsist

  Function: numNodes()
    Returns number of nodes
  
  Function: numEdges()
    Returns number of edges

  Function: addNode(string data)
    Adds a node 
    Parameters: data, to be the data of the new node
    PreCondtion: Don't add repeated nodes
  
  Function: removeNode(int node)
    Removes a node 
    Parameters: node, the index of the node to be removes  
    
  Function: addEdge(int node1, int node2, double weight)
    Adds a edge 
    Parameters: node1, to be the node1 of the edge
                node2, to be the node2 of the edge
                weight to be the weight of the edge
    PreCondtion: Don't add repeated edges
  
  Function: removeNode(int node)
    Removes an edge
    Parameters: node1, to be the node1 of the removed edge
                node2, to be the node2 of the removed edge
 
 
  Function: calcShortestTime(int node1)
    Pathfinding algorithm. Based off Dijkstra single source shortest path alogithm.
      Used wiki as a resource
      
     Parameters: node1, starting point
     
   
  Function:ostream& operator<< (ostream& outs, const Graph& g);
    Outputs the resultant graph
    
    Parameters: outs, output stream 
                g, Graph to output
   
  Iterator: NodeIterator
    Iterates over the node vector
  
  Iterator: EdgeIterator
    Iterates over the edge vector

  Function: NodeIterator nodeBegin()
    Returns a NodeIterator at the starting point
    
  Function: EdgeIterator edgeBegin()
    Returns a EdgeIterator at the starting point
    
  Function: NodeIterator nodeEnd()
    Returns a NodeIterator at the ending point
  
  Function: EdgeIterator edgeEnd()
    Returns a EdgeIterator at the ending point
        
*/

#ifndef GRAPH_H
#define GRAPH_H
#include"edge.h"
#include"node.h"
#include<string>

using namespace std;

class Graph
{
 public:
  Graph();
  Graph(const Graph &g);
  ~Graph();
  Graph& operator=(const Graph &);
  bool operator == (const Graph&) const;
  void clear();
  int numNodes();
  int numEdges();
  void addNode(string data); 
  void removeNode(int node);
  void addEdge(int node1, int node2, double weight);
  void removeEdge(int node1, int node2);
  Graph calcShortestTime(int node1);
   
  friend ostream& operator<< (ostream& outs, const Graph& g);
   
  typedef vector<node>::iterator NodeIterator;
  typedef vector<edge>::iterator EdgeIterator;
  NodeIterator nodeBegin();
  EdgeIterator edgeBegin();
  NodeIterator nodeEnd();
  EdgeIterator edgeEnd();
  
  
 private:
  vector<node> nodes;
  vector<edge> edges;
};

#endif
