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


void Test_BST::test_insert()
{
  BST<int> r;
  int tree[10];
  srand (int (time (0)));
  
  for (unsigned int i = 0; i < 10; i++)
  {
    tree[i] = rand()%250;
    r.insert(tree[i]);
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

void Test_BST::test_copy_constructor()
{
  BST<int> kitty;
  kitty.insert(10);
  kitty.insert(6);
  kitty.insert(20);
  kitty.insert(2);
  kitty.insert(8);
  kitty.insert(7);
  kitty.insert(17);
  kitty.insert(18);
  kitty.insert(19);
  kitty.insert(30);
  kitty.insert(25);
  
  BST<int> wolf;
  wolf = kitty;
    
  CPPUNIT_ASSERT(wolf.size() == kitty.size());
  
  BTPostorderIterator<int> i;  
  BTPostorderIterator<int> j = wolf.post_begin();
  for(i = kitty.post_begin(); i != kitty.post_end(); i++, j++)
  {
    CPPUNIT_ASSERT(*i == *j);
  }
    
  BTInorderIterator<int> k;  
  BTInorderIterator<int> l = wolf.in_begin();
  for(k = kitty.in_begin(); k != kitty.in_end(); k++, l++)
  {
    CPPUNIT_ASSERT(*k == *l);
  }
  
  BTPreorderIterator<int> m;  
  BTPreorderIterator<int> n = wolf.pre_begin();
  for(m = kitty.pre_begin(); m != kitty.pre_end(); m++, n++)
  {
    CPPUNIT_ASSERT(*m == *n);
  }

}

void Test_BST::test_PostOI()
{
  BST<int> kitty;
  kitty.insert(10);
  kitty.insert(6);
  kitty.insert(20);
  kitty.insert(2);
  kitty.insert(8);
  kitty.insert(7);
  kitty.insert(17);
  kitty.insert(18);
  kitty.insert(19);
  kitty.insert(30);
  kitty.insert(25);
  
  BTPostorderIterator<int> i;
  int j = 0;
  int walrus[11] = {2,7,8,6,19,18,17,25,30,20,10};
  CPPUNIT_ASSERT(*(kitty.post_begin()) == 2);
  for(i = kitty.post_begin(); i != kitty.post_end(); i++, j ++)
  {
    CPPUNIT_ASSERT(*i == walrus[j]);
  }
}

void Test_BST::test_PreOI()
{ 
  BST<int> kitty;
  kitty.insert(10);
  kitty.insert(6);
  kitty.insert(20);
  kitty.insert(2);
  kitty.insert(8);
  kitty.insert(7);
  kitty.insert(17);
  kitty.insert(18);
  kitty.insert(19);
  kitty.insert(30);
  kitty.insert(25);
  
  CPPUNIT_ASSERT(*(kitty.pre_begin()) == 10);
  
  BTPreorderIterator<int> i;
  int j = 0;
  int walrus[11] = {10,6,2,8,7,20,17,18,19,30,25};
  for(i = kitty.pre_begin(); i != kitty.pre_end(); i++, j ++)
  {
    CPPUNIT_ASSERT(*i == walrus[j]);
  }
}

void Test_BST::test_InOI()
{
  BST<int> kitty;
  kitty.insert(10);
  kitty.insert(6);
  kitty.insert(20);
  kitty.insert(2);
  kitty.insert(8);
  kitty.insert(7);
  kitty.insert(17);
  kitty.insert(18);
  kitty.insert(19);
  kitty.insert(30);
  kitty.insert(25);
    
  BTInorderIterator<int> i;
  int j = 0;
  int walrus[11] = {2,6,7,8,10,17,18,19,20,25,30};
  CPPUNIT_ASSERT(*(kitty.in_begin()) == 2);
  for(i = kitty.in_begin(); i != kitty.in_end(); i++, j ++)
  {
    CPPUNIT_ASSERT(*i == walrus[j]);
  }
}

void Test_BST::test_pre_search()
{
  BST<int> kitty;
  kitty.insert(10);
  kitty.insert(6);
  kitty.insert(20);
  kitty.insert(2);
  kitty.insert(8);
  kitty.insert(7);
  kitty.insert(17);
  kitty.insert(18);
  kitty.insert(19);
  kitty.insert(30);
  kitty.insert(25);
  
  kitty.pre_search(6);
}

void Test_BST::test_post_search()
{
  BST<int> kitty;
  kitty.insert(10);
  kitty.insert(6);
  kitty.insert(20);
  kitty.insert(2);
  kitty.insert(8);
  kitty.insert(7);
  kitty.insert(17);
  kitty.insert(18);
  kitty.insert(19);
  kitty.insert(30);
  kitty.insert(25);
  
  kitty.post_search(6);
}

void Test_BST::test_in_search()
{
  BST<int> kitty;
  kitty.insert(10);
  kitty.insert(6);
  kitty.insert(20);
  kitty.insert(2);
  kitty.insert(8);
  kitty.insert(7);
  kitty.insert(17);
  kitty.insert(18);
  kitty.insert(19);
  kitty.insert(30);
  kitty.insert(25);
  
  kitty.in_search(6);
} 
