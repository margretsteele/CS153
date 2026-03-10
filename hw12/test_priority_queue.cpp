/*
  Author: Margret Steele
  File: Test_priority_queue
  The functionality to testing the priority queue 
*/
#include"test_priority_queue.h"

CPPUNIT_TEST_SUITE_REGISTRATION(Test_priority_queue);

Test_priority_queue::Test_priority_queue() : TREE_SIZE(5000)
{
}

void Test_priority_queue::test_push()
{
  Priority_queue<int> p;
  p.push(1);
  p.push(2);
  p.push(3);
  p.push(4);
  p.push(5);
  
  CPPUNIT_ASSERT(p.top() == 5);
}

void Test_priority_queue::test_pop()
{
  Priority_queue<int> p;
  p.push(17);
  p.push(11);
  p.push(33);
  p.push(3);
  
  CPPUNIT_ASSERT(p.top() == 33);
  
  p.pop();
  CPPUNIT_ASSERT(p.top() == 17);
  
  p.pop();
  CPPUNIT_ASSERT(p.top() == 11);
  
  p.pop(); // Pop off last element
  
  p.pop(); // Pop off from empty array
}

void Test_priority_queue::test_copy()
{
  Priority_queue<int> p;
  
  for (int i = 0; i < 500; i++)
  {
    p.push(i);
  }
  
  Priority_queue<int> q;
  q=p;
  
  BTPreorderIterator<int> i = p.pre_begin();
  BTPreorderIterator<int> j = q.pre_begin();
  
  for (int k = 0; k < 500; k++, i++, j++)
  {
    CPPUNIT_ASSERT(*i == *j);
  }
}
