/*
  Author: Margret Steele
  Class: Test_Graph
  Allows us to test a graph from a public perspective
*/

#ifndef TEST_GRAPH_H
#define TEST_GRAPH_H

#include<cppunit/extensions/HelperMacros.h>
#include<cppunit/config/SourcePrefix.h>
#include"graph.h"
#include"edge.h"
#include"node.h"

class Test_graph : public CPPUNIT_NS::TestFixture
{
 public:
  Test_graph();
 private:
  CPPUNIT_TEST_SUITE(Test_graph);
  CPPUNIT_TEST(test_addRemoveNode);
  CPPUNIT_TEST(test_addRemoveEdge);
  CPPUNIT_TEST(test_pathFinder);
  CPPUNIT_TEST(test_copy);
  CPPUNIT_TEST(test_MOGRAPH);
  CPPUNIT_TEST_SUITE_END();
  
 protected:
  void test_addRemoveNode();
  void test_addRemoveEdge();
  void test_pathFinder();
  void test_copy();
  void test_MOGRAPH();
};

#endif
