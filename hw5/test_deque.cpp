/*  
  Class: Test_Deque
  Author: Margret Steele
  A class that allows for a way to test the class deque from a public 
  perspective
*/
#include "test_deque.h"
#include "deque.h"
#include <stdexcept>
#include <iostream>
using std::cout;

CPPUNIT_TEST_SUITE_REGISTRATION (Test_Deque);

Test_Deque::Test_Deque()
{
}
void Test_Deque::test_default_constructor()
{
  Deque<int> d;
  CPPUNIT_ASSERT(d.size() == 0);
  CPPUNIT_ASSERT(d.block_size() == 3);
}
void Test_Deque::test_constructor()
{
  Deque<int> d(5);
  CPPUNIT_ASSERT(d.size() == 0);
  CPPUNIT_ASSERT(d.block_size() == 5);
}
void Test_Deque::test_copy_constructor()
{
  Deque<int> d(5);
  d.push_front(1);
  d.push_front(2);
  d.push_front(3);
  d.push_front(4);
  d.push_front(5);
  
  Deque<int>c(d);
  
  CPPUNIT_ASSERT(c.size() == d.size());
  CPPUNIT_ASSERT(c.block_size() == d.block_size());
}
void Test_Deque::test_push_front()
{
  Deque<int> waffle;
  
  waffle.push_front(5);
  waffle.push_front(6);
  waffle.push_front(10);
  waffle.push_front(3);
  waffle.push_front(6);
  waffle.push_front(2);
  
  
  CPPUNIT_ASSERT(waffle[5] == 5);
  CPPUNIT_ASSERT(waffle[2] == 3);
  CPPUNIT_ASSERT(waffle[0] == 2);
  CPPUNIT_ASSERT(waffle.size() == 6);
  
}
void Test_Deque::test_push_back()
{
  Deque<int> fuckyeahrainbows;
  
  fuckyeahrainbows.push_back(5);
  fuckyeahrainbows.push_back(6);
  fuckyeahrainbows.push_back(10);
  fuckyeahrainbows.push_back(3);
  fuckyeahrainbows.push_back(6);
  fuckyeahrainbows.push_back(2);
  
  
  CPPUNIT_ASSERT(fuckyeahrainbows[0] == 5);
  CPPUNIT_ASSERT(fuckyeahrainbows[3] == 3);
  CPPUNIT_ASSERT(fuckyeahrainbows[5] == 2);
  CPPUNIT_ASSERT(fuckyeahrainbows.size() == 6);

}
void Test_Deque::test_pop_front()
{
  Deque<int> sup;
  
  sup.push_front(1);
  sup.push_front(2);
  sup.push_front(3);
  sup.push_front(4);
  sup.push_front(5);
  sup.push_front(6);
 
  sup.pop_front();
  sup.pop_front();
  sup.pop_front();
  sup.pop_front();
  sup.pop_front();
 
  CPPUNIT_ASSERT(sup.size() == 1);
  CPPUNIT_ASSERT(sup[0] == 1);
  
  sup.pop_front();
  CPPUNIT_ASSERT(sup.size() == 0); 
  
}
void Test_Deque::test_pop_back()
{
  Deque<int> mrow;
  
  mrow.push_front(1);
  mrow.push_front(2);
  mrow.push_front(3);
  mrow.push_front(4);
  mrow.push_front(5);
  mrow.push_front(6);
  
  mrow.pop_back();
  mrow.pop_back();
  mrow.pop_back();
  mrow.pop_back();
  mrow.pop_back();
 
  /*CPPUNIT_ASSERT(mrow.size() == 1);
  CPPUNIT_ASSERT(mrow[0] == 6);
  
  mrow.pop_back();
  CPPUNIT_ASSERT(mrow.size() == 0); */
  
 
   
}
void Test_Deque::test_clear()
{
}
void Test_Deque::test_assignment_operator()
{
  Deque<int> c(4);
  Deque<int> d;
  
  c.push_front(1);
  c.push_front(2);
  c.push_front(3);
  
  d = c;
  CPPUNIT_ASSERT(d.size() == c.size());
  CPPUNIT_ASSERT(d.block_size() == c.block_size());

  
}
void Test_Deque::test_bracket_write()
{
  Deque<int> d(5);
  d.push_front(1);
  d.push_front(2);
  d.push_front(3);
  d.push_front(4);
  d.push_front(5);
  d.push_front(6);
  d.push_front(7);
  d.push_front(8);
  
    
}
void Test_Deque::test_bracket_read()
{
}
void Test_Deque::test_size()
{
}
void Test_Deque::test_block_size()
{
}
void Test_Deque::test_empty()
{
}
