/*
  File: TEST_AVL
  Author: Margret Steele
  A class to test the AVL from a public perspective
*/
#include<cstdlib>
#include<ctime>
#include<iostream>

using std::cout;
using std::endl;

#include"test_avl.h"

CPPUNIT_TEST_SUITE_REGISTRATION(Test_avl);

void Test_avl::test_default_constructor()
{
  AVL<int> r;
  CPPUNIT_ASSERT( r.BT<int>::size() == 0);
  CPPUNIT_ASSERT( r.BT<int>::empty());
}

void Test_avl::test_copy_constructor()
{
  AVL<int> kitty;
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
  
  AVL<int> wolf;
  wolf = kitty;
    
  CPPUNIT_ASSERT(wolf.BT<int>::size() == kitty.BT<int>::size());
  
  BTPreorderIterator<int> m;  
  BTPreorderIterator<int> n = wolf.BST<int>::pre_begin();
  for(m = kitty.BST<int>::pre_begin(); m != kitty.BST<int>::pre_end(); m++, n++)
  {
    CPPUNIT_ASSERT(*m == *n);
  }
}

void Test_avl::test_insert()
{
  AVL<int> a;
  
  int walrus[] = {1,3,5,4,2};
  a.insert(1);
  a.insert(2);
  a.insert(3);
  a.insert(4);
  a.insert(5);
  
  BTPostorderIterator<int> i;
  int j = 0;
  
  for(i = a.BST<int>::post_begin(); i != a.BST<int>::post_end(); i++, j++)
  {
    CPPUNIT_ASSERT(*i == walrus[j]);
  }
  
  AVL<int> b;
  
  int cactus[] = {1,3,2,5,4};
  
  b.insert(5);
  b.insert(4);
  b.insert(3);
  b.insert(2);
  b.insert(1);
  
  j = 0;
  
  for(i = b.BST<int>::post_begin(); i != b.BST<int>::post_end(); i++, j++)
  {
    CPPUNIT_ASSERT(*i == cactus[j]);
  }
}

void Test_avl::test_remove() 
{
  BTPostorderIterator<int> i;  
  int j = 0;
  
  AVL<int> a;
  a.insert(1);
  a.insert(2);
  a.insert(3);
  a.insert(4);
  a.insert(5);
  a.insert(6);
  a.insert(7);
  
  a.remove(1);
  a.remove(2);
  a.remove(3);
  
  int dole[] = {4,7,6,5};
  for(i = a.BST<int>::post_begin(); i != a.BST<int>::post_end(); i++, j++)
  {
    CPPUNIT_ASSERT(*i == dole[j]);
  }

  AVL<int> b;
  b.insert(1);
  b.insert(3);
  b.insert(2);
  
  int wat[] = {1,3,2};
  
  j = 0;
  
  for(i = b.BST<int>::post_begin(); i != b.BST<int>::post_end(); i++, j++)
  {
    CPPUNIT_ASSERT(*i == wat[j]);
  }
  
  AVL<int> c;
  c.insert(3);
  c.insert(2);
  c.insert(1);
  
  int lol[] = {1,3,2};
  
  j = 0;
  
  for(i = b.BST<int>::post_begin(); i != b.BST<int>::post_end(); i++, j++)
  {
    CPPUNIT_ASSERT(*i == lol[j]);
  }
  
  AVL<int> d;
  c.insert(3);
  c.insert(1);
  c.insert(2);
  
  int derp[] = {1,3,2};
  
  j = 0;
  
  for(i = b.BST<int>::post_begin(); i != b.BST<int>::post_end(); i++, j++)
  {
    CPPUNIT_ASSERT(*i == derp[j]);
  }
}
