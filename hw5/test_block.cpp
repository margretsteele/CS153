/*  
  Class: Test_Block
  Author: Margret Steele
  A class that allows for a way to test the class deque from a public 
  perspective
*/
#include "test_block.h"
#include "block.h"
#include <stdexcept>
#include <iostream>
using std::cout;

CPPUNIT_TEST_SUITE_REGISTRATION (Test_Block);

Test_Block::Test_Block()
{    
}
void Test_Block::test_default_constructor()
{
  Block<int> b;
  CPPUNIT_ASSERT(b.size() == 0);
  CPPUNIT_ASSERT(b.max_size() == 0);
  CPPUNIT_ASSERT(b.ffull() == true);
  CPPUNIT_ASSERT(b.bfull() == true);
}
void Test_Block::test_init_constructor()
{
  Block<int> b(5);
  CPPUNIT_ASSERT(b.size() == 0);
  CPPUNIT_ASSERT(b.max_size() == 5);
  CPPUNIT_ASSERT(b.ffull() == false);
  CPPUNIT_ASSERT(b.bfull() == false);
}
void Test_Block::test_copy_constructor()
{
  Block<int> b(3);
 
  b.push_front(1);
  b.push_front(2);
  b.push_front(3);

  //copying b into c
  Block<int> c(b);
  
  CPPUNIT_ASSERT(b.size() == c.size());
  CPPUNIT_ASSERT(b.max_size() == c.max_size());
  CPPUNIT_ASSERT(b.ffull() == c.ffull());
  CPPUNIT_ASSERT(b.bfull() == c.bfull());
}
void Test_Block::test_push_front()
{
  Block<int> b(3);

  //full case
  b.push_front(1);
  b.push_front(2);
  b.push_front(3);
  
  CPPUNIT_ASSERT(b.size() == 3);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == true);
  CPPUNIT_ASSERT(b.bfull() == true);

  //half full case
  b.clear();
  b.push_front(1);
  b.push_front(2);
  
  CPPUNIT_ASSERT(b.size() == 2);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == false);
  CPPUNIT_ASSERT(b.bfull() == true);
  
  //middle case
  b.pop_back();
  CPPUNIT_ASSERT(b.size() == 1);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == false);
  CPPUNIT_ASSERT(b.bfull() == false);
  
}
void Test_Block::test_push_back()
{
  Block<int> b(3);
  
  //full case
  b.push_back(1);
  b.push_back(2);
  b.push_back(3);
 
  CPPUNIT_ASSERT(b.size() == 3);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == true);
  CPPUNIT_ASSERT(b.bfull() == true);

  //half full case
  b.clear();
  b.push_back(1);
  b.push_back(2);
  
  CPPUNIT_ASSERT(b.size() == 2);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == true);
  CPPUNIT_ASSERT(b.bfull() == false);
  
  //middle case
  b.pop_front();
  CPPUNIT_ASSERT(b.size() == 1);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == false);
  CPPUNIT_ASSERT(b.bfull() == false);
}
void Test_Block::test_pop_front()
{
  Block<int> b(3);
  
  b.push_back(1);
  b.push_back(2);
  b.pop_front();
  b.push_front(3);
  b.push_back(4);
  
  //popping then pushing
  CPPUNIT_ASSERT(b.size() == 3);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == true);
  CPPUNIT_ASSERT(b.bfull() == true);
  
  //popping off entire block
  b.pop_front();
  b.pop_front();
  b.pop_front();
  CPPUNIT_ASSERT(b.size() == 0);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == false);
  CPPUNIT_ASSERT(b.bfull() == false);
  
  //popping on empty block
  Block<int> c;
  c.pop_front();
  CPPUNIT_ASSERT(c.size() == 0);
  CPPUNIT_ASSERT(c.max_size() == 0);
  CPPUNIT_ASSERT(c.ffull() == true);
  CPPUNIT_ASSERT(c.bfull() == true);
}
void Test_Block::test_pop_back()
{
  Block<int> b(3);
  
  b.push_front(1);
  b.push_front(2);
  b.pop_back();
  b.push_back(3);
  b.push_front(4);
  
  //popping then pushing
  CPPUNIT_ASSERT(b.size() == 3);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == true);
  CPPUNIT_ASSERT(b.bfull() == true);
  
  //popping off entire block
  b.pop_back();
  b.pop_back();
  b.pop_back();
  CPPUNIT_ASSERT(b.size() == 0);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == false);
  CPPUNIT_ASSERT(b.bfull() == false);
  
  //popping on empty block
  Block<int> c;
  c.pop_back();
  CPPUNIT_ASSERT(c.size() == 0);
  CPPUNIT_ASSERT(c.max_size() == 0);
  CPPUNIT_ASSERT(c.ffull() == true);
  CPPUNIT_ASSERT(c.bfull() == true);
}
void Test_Block::test_clear()
{
  Block<int> b(3);
  b.push_back(1);
  b.push_back(2);
  b.pop_front();
  b.push_front(3);
  b.push_back(4);
  
  //clears data
  b.clear();
  CPPUNIT_ASSERT(b.size() == 0);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == false);
  CPPUNIT_ASSERT(b.bfull() == false);
  
  //clear multiple times
  b.clear();
  b.clear();
  CPPUNIT_ASSERT(b.size() == 0);
  CPPUNIT_ASSERT(b.max_size() == 3);
  CPPUNIT_ASSERT(b.ffull() == false);
  CPPUNIT_ASSERT(b.bfull() == false);
}
void Test_Block::test_brackets()
{
  Block<int> b(3);
  
  //mixing pops and pushes
  b.push_back(1);
  CPPUNIT_ASSERT(b[0] == 1);
  b.push_back(2);
  CPPUNIT_ASSERT(b[1] == 2);
  b.pop_front();
  CPPUNIT_ASSERT(b[0] == 2);
  b.push_front(3);
  CPPUNIT_ASSERT(b[0] == 3);
  CPPUNIT_ASSERT(b[1] == 2);
  b.push_back(4);
  CPPUNIT_ASSERT(b[2] == 4);
  b.pop_back();
  
  //out of range index
  try
  {
    cout<< b[2];
    CPPUNIT_ASSERT(false);
  }
  catch( out_of_range& e )
  {
    CPPUNIT_ASSERT(true);
  }
 
  //negative index
  try
  {
    cout<< b[-2];
    CPPUNIT_ASSERT(false);
  }
  catch( out_of_range& e )
  {
    CPPUNIT_ASSERT(true);
  }
  
} 
void Test_Block::test_size()
{
  Block<int> b(3);
  
  b.push_back(1);
  b.push_back(2);
  b.pop_front();
  b.push_front(3);
  b.push_back(4);
 
  //SIZE!!!
  CPPUNIT_ASSERT(b.size() == 3);
  
  b.clear();
  
  CPPUNIT_ASSERT(b.size() == 0);
}
void Test_Block::test_max_size()
{
  Block<int> b(3);
  
  b.push_back(1);
  b.push_back(2);
  b.pop_front();
  b.push_front(3);
  b.push_back(4);
 
  //MAXSIZE!!!
  CPPUNIT_ASSERT(b.max_size() == 3);
  
  b.clear();
  
  CPPUNIT_ASSERT(b.max_size() == 3);
}
void Test_Block::test_ffull()
{
  Block<int> c;
  //defualt
  CPPUNIT_ASSERT(c.ffull() == true);
  
  //middle
  Block<int> b(3);
  b.push_back(1);
  b.push_back(2);
  b.pop_front();
  CPPUNIT_ASSERT(b.ffull() == false);
  
  //empty but with memory allocated
  b.clear();
  CPPUNIT_ASSERT(b.ffull() == false);
  
  //middle
  b.push_front(1);
  b.push_front(2);
  b.pop_back();
  CPPUNIT_ASSERT(b.ffull() == false);
  
  //full
  b.clear();
  b.push_back(1);
  b.push_back(2);
  b.push_back(3);
  CPPUNIT_ASSERT(b.bfull() == true);
}
void Test_Block::test_bfull()
{
  Block<int> c;
  //default
  CPPUNIT_ASSERT(c.bfull() == true);
  
  //middle
  Block<int> b(3);
  b.push_back(1);
  b.push_back(2);
  b.pop_front();
  CPPUNIT_ASSERT(b.bfull() == false);
  
  //empty with memory allocated
  b.clear();
  CPPUNIT_ASSERT(b.bfull() == false);
  
  //middle
  b.push_front(1);
  b.push_front(2);
  b.pop_back();
  CPPUNIT_ASSERT(b.bfull() == false);
  
  //full
  b.clear();
  b.push_back(1);
  b.push_back(2);
  b.push_back(3);
  CPPUNIT_ASSERT(c.bfull() == true);
}
void Test_Block::test_empty()
{
  Block<int> c;
  //default
  CPPUNIT_ASSERT(c.empty() == true);
  Block<int> b(3);
  
  //elements added then deleted
  b.push_back(1);
  b.push_back(2);
  b.pop_front();
  b.push_front(3);
  b.push_back(4);
 
  b.clear();
  
  CPPUNIT_ASSERT(b.empty() == true);
}
