/*
  File: TEST_BST
  Author: Margret Steele
  A class to test the BST from a public perspective
*/

#include <time.h>
#include <stdexcept>
using namespace std;
#include "test_bst.h"
#include "bst.h"
#include "btn.h"

CPPUNIT_TEST_SUITE_REGISTRATION(Test_BST);

void Test_BST::test_constructor()
{
  BST<int> r;
  CPPUNIT_ASSERT( r.size() == 0);
  CPPUNIT_ASSERT( r.empty());
}  

void Test_BST::test_insert()
{
  BST<int> r;
  int tree[10];
  srand (int (time (0)));
  
  for (unsigned int i = 0; i < 10; i++)
  {
    tree[i] = rand()%250;
    r.insert(tree[i]);
	  CPPUNIT_ASSERT( r.search(tree[i]) );
  }	
}

void Test_BST::test_remove()
{
  BST<int> r;
  r.remove(13);

  for (unsigned int i = 0; i < 10; i++)
  {
     int x = rand()%50;
     r.insert(x);
  }	
  for (unsigned int i = 0; i < 50; i++)
  {
     r.remove(i);
  }
}

void Test_BST::test_clear()
{
  BST<int> r;
  r.clear();	
  r.insert(13);
  CPPUNIT_ASSERT( r.size() == 1);
  r.clear();
  CPPUNIT_ASSERT( r.size() == 0);
  

}

void Test_BST::test_empty()
{
  BST<int> r;
  CPPUNIT_ASSERT( r.empty());
  r.insert(8);
  CPPUNIT_ASSERT (!r.empty());
}  
