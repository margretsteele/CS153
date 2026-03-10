/*
  Author: Margret Steele
  Class: test_set
  This allows one to publically test the set class
*/

#include<cstdlib>
#include<ctime>
#include<iostream>
using std::cout;
using std::endl;
using namespace std;
#include"test_set.h"
#include"set.h"

CPPUNIT_TEST_SUITE_REGISTRATION(Test_set);

Test_set::Test_set() : TEST_MAXX(500)
{
}

void Test_set::test_default_constructor()
{
  
}

void Test_set::test_union()
{
  Set<int> a, b, u;
  
  int a_array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  int b_array[] = {6, 7, 8, 9, 10, 11, 12, 13, 14};
  int u_array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14};

  for (unsigned int i = 0; i < 9; i++)
  {
    a.insert (a_array[i]);
    b.insert (b_array[i]);
  }
  
  u = a + b;
  BTInorderIterator<int> i;
  i = u.begin();

  for (unsigned int j = 0; j < u.size(); i++, j++)
  {
    CPPUNIT_ASSERT (u_array[j] == *i);
  }
}

void Test_set::test_intersection()
{
  Set<int> a, b, n;
  int a_array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  int b_array[] = {6, 7, 8, 9, 10, 11, 12, 13, 14};
  int n_array[] = {6, 7, 8, 9};
  
  for (unsigned int i = 0; i < 9; i++)
  {
    a.insert (a_array[i]);
    b.insert (b_array[i]);
  }
  
  n = a * b;
  BTInorderIterator<int> i;
  i = n.begin();
  
  for (unsigned int j = 0; j < n.size(); i++, j++)
  {
    CPPUNIT_ASSERT (n_array[j] == *i);
  }
}

void Test_set::test_difference()
{
  Set<int> a, b, d;
  
  int a_array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  int b_array[] = {6, 7, 8, 9, 10, 11, 12, 13, 14};
  int d_array[] = {1, 2, 3, 4, 5};

  for (unsigned int i = 0; i < 9; i++)
  {
    a.insert (a_array[i]);
    b.insert (b_array[i]);
  }

  d = a - b;
  BTInorderIterator<int> i;
  i = d.begin();

  for (unsigned int j = 0; j < d.size(); i++, j++)
  {
    CPPUNIT_ASSERT (d_array[j] == *i);
  }
}
