/*
  File: Graph.cpp
  Author: Margret Steele
  This is the implimentation of the graph class
*/

#include<set>
#include<vector>
#include<string>
#include<queue>
#include"graph.h"
#include"node.h"
#include"edge.h"
#include<algorithm>
#include<iostream>
using std::vector;
using std::set;
using std::string;
using std::priority_queue;
using std::find;
using std::cout;
using std::endl;

Graph::Graph()
{
}
Graph::Graph(const Graph &g)
{
  *this = g;
}
Graph::~Graph()
{
  clear();
}
Graph& Graph::operator=(const Graph & g)
{
  nodes = g.nodes;
  edges = g.edges;
  return *this;
}
bool Graph::operator == (const Graph& rhs) const
{
  //using find, function located in std algorithm include

  //nodes
  for(int i = 0; i < nodes.size(); i++)
  {
    if(find(rhs.nodes.begin(), rhs.nodes.end(), nodes[i]) == rhs.nodes.end())
      return false;    
  }
  for(int i = 0; i < rhs.nodes.size(); i++)
  {
    if(find(nodes.begin(), nodes.end(), rhs.nodes[i]) == nodes.end())
      return false;    
  }
  
  //edges
  for(int i = 0; i < edges.size(); i++)
  {
    if(find(rhs.edges.begin(), rhs.edges.end(), edges[i]) == rhs.edges.end())
      return false;    
  }  
  for(int i = 0; i < rhs.edges.size(); i++)
  {
    if(find(edges.begin(), edges.end(), rhs.edges[i]) == edges.end())
      return false;    
  }
  return true;  
}
ostream& operator<< (ostream& outs, const Graph& g)
{
  outs<< endl;
  outs<< "~~~~~~From BentonVille to all of Missouri PathFinder~~~~~~~ " << endl;
  for(int i = 0; i < g.edges.size(); i++)
  {
    outs<< g.nodes[g.edges[i].node1].data << " to " << g.nodes[g.edges[i].node2].data << " at " << g.edges[i].weight << " hours." << endl;
  }
  return outs;
}
void Graph::clear()
{
  nodes.clear();
  edges.clear();
}
int Graph::numNodes()
{
  return nodes.size();
}
int Graph::numEdges()
{
  return edges.size();
}
void Graph::addNode(string data)
{
  node n;
  n.data = data;
  n.index = nodes.size();
  nodes.push_back(n);
}
void Graph::removeNode(int node)
{
  nodes.erase(nodes.begin() + node);
  for(int i; i < edges.size(); i++)
  {
    if(edges[i].node1 == node || edges[i].node2 == node)
      edges.erase(edges.begin() + i);
  }
}
void Graph::addEdge(int node1, int node2, double weight)
{
  if(node1 >= nodes.size() || node2 >= nodes.size())
    throw string("Lol no nodes here nigga.");
    
  edge e;
  e.node1 = node1;
  e.node2 = node2;
  e.weight = weight;
  edges.push_back(e);
}
void Graph::removeEdge(int node1, int node2)
{
  for(int i = 0; i < edges.size(); i++)
  {
    if(edges[i].node1 == node1 && edges[i].node2 == node2)
      edges.erase(edges.begin() + i);
  }
}

Graph Graph::calcShortestTime(int node1)
{
  node buffer;
  node buffer2;
  int Infinity = 1000000000; //or close enough
  priority_queue<node, vector<node>, compareNode> sheep; //MIN HEAP CRACKA
  set<int> removedShit;
  vector<edge> neighbors;
  priority_queue<node,vector<node>, compareNode> goat;
  
  for(int i = 0; i < nodes.size(); i++)
  {
    nodes[i].cost = Infinity;
    nodes[i].prevIndex = -1; 
  }
  
  nodes[node1].cost = 0; //start point
  
  for(int i = 0; i < nodes.size(); i++) //load up pqueue
  {
    sheep.push(nodes[i]);
  }

  while(sheep.size() != 0)
  {
    buffer = sheep.top();
    if(buffer.cost == Infinity)
      break;
    
    removedShit.insert(buffer.index);
    sheep.pop();
   
    neighbors.clear();
    for(int i = 0; i < edges.size(); i++)
    {
      if(edges[i].node1 == buffer.index && removedShit.count(edges[i].node2) == 0)
      {
        neighbors.push_back(edges[i]);
      }
      if(edges[i].node2 == buffer.index && removedShit.count(edges[i].node1) == 0)
      {
        neighbors.push_back(edges[i]);
      }
    }
    for(int i = 0; i < neighbors.size(); i++)
    {
      double alternateCost = buffer.cost + neighbors[i].weight;
      int v = (neighbors[i].node1 == buffer.index) ? neighbors[i].node2 : neighbors[i].node1;
      if(alternateCost < nodes[v].cost)
      {
        nodes[v].cost = alternateCost;
        nodes[v].prevIndex = buffer.index;
        
        while(sheep.size() != 0)
        {
          buffer2 = sheep.top();
          sheep.pop();
          if(buffer2.index == v)
            goat.push(nodes[v]);
          else
            goat.push(buffer2);
        }
        sheep = goat;
        while(!(goat.empty()))
        {
          goat.pop();
        }
        
      }
    }
  }
  
  Graph result;
  result.nodes = nodes;
  for(int i = 0; i < nodes.size(); i++)
  {
    if(nodes[i].prevIndex != -1)
      result.addEdge(i, nodes[i].prevIndex, (nodes[i].cost-nodes[nodes[i].prevIndex].cost));
  }
  
  return result;
}
Graph::NodeIterator Graph::nodeBegin()
{
  return nodes.begin();
}
Graph::EdgeIterator Graph::edgeBegin()
{
  return edges.begin();
}
Graph::NodeIterator Graph::nodeEnd()
{
  return nodes.end();
}
Graph::EdgeIterator Graph::edgeEnd()
{
  return edges.end();
}

