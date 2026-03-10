/*
  Author: Margret Steele
  File: Test_Graph
  The functionality to testing the graph 
*/

#include"test_graph.h"
#include<iostream>
using namespace std;


CPPUNIT_TEST_SUITE_REGISTRATION(Test_graph);

Test_graph::Test_graph()
{
}
void Test_graph::test_addRemoveNode()
{
  Graph waffle;
  
  //insert once
  waffle.addNode("Merp");
  
  Graph::NodeIterator n;
  for(n = waffle.nodeBegin(); n != waffle.nodeEnd(); n++)
  {
    CPPUNIT_ASSERT((*n).data == "Merp");
  }  

  waffle.clear(); 
  
  //insert 5 nodes
  string testArr[] = {"Merp", "Derp", "Herp", "Hurrr", "Hur"};
  for(int i = 0; i < 5; i++)
  {
    waffle.addNode(testArr[i]);
  }
  
  int i = 0;
  for(n = waffle.nodeBegin(); n != waffle.nodeEnd(); n++, i++)
  {
    CPPUNIT_ASSERT((*n).data == testArr[i]);
  }
  
  //remvoe last node
  waffle.removeNode(4);
  string testArrr[] = {"Merp", "Derp", "Herp", "Hurrr"};
  
  i = 0;
  for(n = waffle.nodeBegin(); n != waffle.nodeEnd(); n++, i++)
  {
    CPPUNIT_ASSERT((*n).data == testArrr[i]);
  }
  
  //remove middle node
  waffle.removeNode(2);
  string testArrrr[] = {"Merp", "Derp", "Hurrr"};
  
  i = 0;
  for(n = waffle.nodeBegin(); n != waffle.nodeEnd(); n++, i++)
  {
    CPPUNIT_ASSERT((*n).data == testArrrr[i]);
  }
  
  //remove first node
  waffle.removeNode(0);
  string testArrrrr[] = {"Derp", "Hurrr"};
  
  i = 0;
  for(n = waffle.nodeBegin(); n != waffle.nodeEnd(); n++, i++)
  {
    CPPUNIT_ASSERT((*n).data == testArrrrr[i]);
  }
  
  //clear
  waffle.clear();
  CPPUNIT_ASSERT(waffle.numNodes() == 0);
  
}
void Test_graph::test_addRemoveEdge()
{
  Graph cone;
  
  try
  {
    cone.addEdge(1,2,500);
    CPPUNIT_ASSERT(false);
  }
  catch(string e)
  {
    CPPUNIT_ASSERT(e == "Lol no nodes here nigga.");
  }
  
  //insert 5 nodes
  string testArr[] = {"Merp", "Derp", "Herp", "Hurrr", "Hur"};
  for(int i = 0; i < 5; i++)
  {
    cone.addNode(testArr[i]);
  }
  
  //add one edge
  cone.addEdge(0,1,6);
  Graph::EdgeIterator e;
  for(e = cone.edgeBegin(); e != cone.edgeEnd(); e++)
  {
    CPPUNIT_ASSERT((*e).node1 == 0);
    CPPUNIT_ASSERT((*e).node2 == 1);
    CPPUNIT_ASSERT((*e).weight == 6);
  } 
  
  cone.clear();
  
  //insert 5 nodes
  string testArrr[] = {"Merp", "Derp", "Herp", "Hurrr", "Hur"};
  for(int i = 0; i < 5; i++)
  {
    cone.addNode(testArrr[i]);
  }
  
  //array of edges
  edge testRum[] = {edge(0,1,0),edge(0,2,0),edge(0,3,0),edge(0,4,0),edge(1,2,0),
                    edge(1,3,0),edge(1,4,0),edge(2,3,0),edge(2,4,0),edge(3,4,0)};
                    
  //insert 10 edges
  for(int i = 0; i < 10; i++)
  {
    cone.addEdge(testRum[i].node1, testRum[i].node2, testRum[i].weight);
  }
  
  int i = 0;
  for(e = cone.edgeBegin(); e != cone.edgeEnd(); e++, i++)
  {
    CPPUNIT_ASSERT((*e).node1 == testRum[i].node1);
    CPPUNIT_ASSERT((*e).node2 == testRum[i].node2);
    CPPUNIT_ASSERT((*e).weight == testRum[i].weight);
  }
  
  //remove last edge
  cone.removeEdge(3,4);
  edge testRumm[] = {edge(0,1,0),edge(0,2,0),edge(0,3,0),edge(0,4,0),edge(1,2,0),
                    edge(1,3,0),edge(1,4,0),edge(2,3,0),edge(2,4,0)};

  i = 0;
  for(e = cone.edgeBegin(); e != cone.edgeEnd(); e++, i++)
  {
    CPPUNIT_ASSERT((*e).node1 == testRumm[i].node1);
    CPPUNIT_ASSERT((*e).node2 == testRumm[i].node2);
    CPPUNIT_ASSERT((*e).weight == testRumm[i].weight);
  }
  
  //remove middle edge
  cone.removeEdge(1,2);
  edge testRummm[] = {edge(0,1,0),edge(0,2,0),edge(0,3,0),edge(0,4,0),
                    edge(1,3,0),edge(1,4,0),edge(2,3,0),edge(2,4,0)};

  i = 0;
  for(e = cone.edgeBegin(); e != cone.edgeEnd(); e++, i++)
  {
    CPPUNIT_ASSERT((*e).node1 == testRummm[i].node1);
    CPPUNIT_ASSERT((*e).node2 == testRummm[i].node2);
    CPPUNIT_ASSERT((*e).weight == testRummm[i].weight);
  }
  
  //remove first edge
  cone.removeEdge(0,1);
  edge testRummmm[] = {edge(0,2,0),edge(0,3,0),edge(0,4,0),
                    edge(1,3,0),edge(1,4,0),edge(2,3,0),edge(2,4,0)};

  i = 0;
  for(e = cone.edgeBegin(); e != cone.edgeEnd(); e++, i++)
  {
    CPPUNIT_ASSERT((*e).node1 == testRummmm[i].node1);
    CPPUNIT_ASSERT((*e).node2 == testRummmm[i].node2);
    CPPUNIT_ASSERT((*e).weight == testRummmm[i].weight);
  }

}
void Test_graph::test_pathFinder()
{
  Graph fuck;
  //new graph
  Graph motherfuck;
  Graph compare;
  
  //9 nodes, 11 edges
  string nodes[] = {"A","B","C","D","E","F","G","H","I"};
  edge edges[] = {edge(0,1,1),edge(0,3,6),edge(1,2,2),edge(1,4,4),edge(2,3,2),
                  edge(2,6,7),edge(3,8,3),edge(4,5,3),edge(5,6,3),edge(6,7,4),
                  edge(7,8,4)};
  
  //8 edges after pathfinder
  edge newEdges[] = {edge(0,1,1),edge(1,2,2),edge(1,4,4),edge(2,3,2),
                     edge(2,6,7),edge(3,8,3),edge(4,5,3),edge(7,8,4)};  

  
  for(int i = 0; i < 9; i++)
  {
    fuck.addNode(nodes[i]);
  }
  for(int i = 0; i < 11; i++)
  {
    fuck.addEdge(edges[i].node1, edges[i].node2, edges[i].weight);
  }
  
  //shortest path from index 0 to all other nodes
  motherfuck = fuck.calcShortestTime(0);
  
  //comparison graph
  for(int i = 0; i < 9; i++)
  {
    compare.addNode(nodes[i]);
  }
  for(int i = 0; i < 8; i++)
  {
    compare.addEdge(newEdges[i].node1, newEdges[i].node2, newEdges[i].weight);
  }

  CPPUNIT_ASSERT(motherfuck == compare);
}
void Test_graph::test_copy()
{
  Graph ice;
  
  //insert 5 nodes
  //array of node names
  string testArr[] = {"Merp", "Derp", "Herp", "Hurrr", "Hur"};
  for(int i = 0; i < 5; i++)
  {
    ice.addNode(testArr[i]);
  }
  
  //array of edges
  edge testRum[] = {edge(0,1,0),edge(0,2,0),edge(0,3,0),edge(0,4,0),edge(1,2,0),
                    edge(1,3,0),edge(1,4,0),edge(2,3,0),edge(2,4,0),edge(3,4,0)};
                    
  //insert 10 edges
  for(int i = 0; i < 10; i++)
  {
    ice.addEdge(testRum[i].node1, testRum[i].node2, testRum[i].weight);
  }
  
  Graph cream(ice);
  
  int i = 0;
  Graph::EdgeIterator e;
  Graph::EdgeIterator f;
  for(e = cream.edgeBegin(),f = ice.edgeBegin(); e != cream.edgeEnd() && f != ice.edgeEnd(); e++, f++)
  {
    CPPUNIT_ASSERT((*e).node1  == (*f).node1);
    CPPUNIT_ASSERT((*e).node2  == (*f).node2);
    CPPUNIT_ASSERT((*e).weight == (*f).weight);
  }
  
  //testing shallow copy didnt happen
  ice.removeEdge(0,1);
  CPPUNIT_ASSERT(cream.edgeBegin() != ice.edgeBegin()); 
}

void Test_graph::test_MOGRAPH()
{
  //Buechler, I didn't want to do fileIO stuff. So instead, I preprossed the file manually.
    //I figured out how many nodes it would need(23), and all the edges(37).
    //I will now make the graph manually.
    
  Graph MO; 
  Graph MOBetta;
  string cities[] = {"Bentonville", "Branson", "West Plains", "Poplar Bluff",
                    "Sikeston", "Festus", "Rolla", "Springfield", "Joplin", 
                    "Sedalia", "Jeff City", "Union", "St Louis", "Columbia", 
                    "Kansas City", "St Joseph", "Cameron", "Macon Bacon", 
                    "Hannibal", "Alexandria", "Lancaster", "Bethany", "Rockport"}; //BAM FUCKING CITIES
                    
  edge edges[] = {edge(0,8,1.13),   edge(1,7,.850),   edge(1,2,2.11), 
                  edge(2,6,2.08),   edge(2,3,2.06),   edge(3,4,.933), 
                  edge(3,5,2.21),   edge(4,5,1.93),   edge(5,12,.783), 
                  edge(6,7,1.83),   edge(6,10,1.13),  edge(6,11,1.11), 
                  edge(7,8,1.38),   edge(7,9,2.46),   edge(7,10,2.75), 
                  edge(8,14,2.64),  edge(9,10,1.23),  edge(9,14,1.63), 
                  edge(10,11,1.46), edge(10,13,.610), edge(11,12,.850), 
                  edge(12,13,2.20), edge(12,18,2.21), edge(13,14,2.11),
                  edge(13,17,1.11), edge(14,15,.966), edge(14,16,.900), 
                  edge(15,22,1.33), edge(15,16,.683), edge(16,21,.783), 
                  edge(16,17,1.71), edge(17,18,1.18), edge(17,20,1.20), 
                  edge(18,19,1.16), edge(19,20,1.33), edge(20,21,1.73), 
                  edge(21,22,1.88)}; //BAM EDGES


  //insert 23 nodes
  for(int i = 0; i < 23; i++)
  {
    MO.addNode(cities[i]);
  }
  //insert 37 edges                
  for(int i = 0; i < 37; i++)
  {
    MO.addEdge(edges[i].node1, edges[i].node2, edges[i].weight);
  }                
                  
  MOBetta = MO.calcShortestTime(0);
  
  cout << MOBetta << endl << endl;
  //The resultant graph has all 23 nodes and has
}





