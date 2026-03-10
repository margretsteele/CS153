/*
  File: test_queue.cpp
  Author: Margret Steele
  This is the implimentation of the test_queue.h class 
*/
#include "test_queue.h"
#include"queue.h"
#include<iostream>
#include<stdexcept>
using namespace std;

CPPUNIT_TEST_SUITE_REGISTRATION(Test_Queue);
const int TEST_MAX = 500;
void Test_Queue::test_push()
{
  Queue<int> a;
  cout << "TESTING PUSH (QUEUE) !" << endl;
  
  cout << "Checking pushing on one item: ";
  a.push(1);
  CPPUNIT_ASSERT(a.size() == 1);
  CPPUNIT_ASSERT(a.front() == 1);
  cout << "PASSED." << endl;
  
  a.clear();
  
  cout << "Checking pushing on many items: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push(i);
  } 
  CPPUNIT_ASSERT(a.size() == TEST_MAX);
  CPPUNIT_ASSERT(a.front() == (0));
  cout << "PASSED." << endl;
}
void Test_Queue::test_pop()
{
  Queue<int> a;
  cout << "TESTING POP (QUEUE) !" << endl;
  
  cout << "Checking popping off one item: ";
  a.push(1);
  a.pop();
  CPPUNIT_ASSERT(a.size() == 0);
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
  a.clear();
  
  cout << "Checking popping off many items: ";
  for(int i = 0;  i < TEST_MAX; i++)
  {
    a.push(i);
  } 
  for(int j = a.size();  j > 0; j--)
  {
    a.pop();
  } 
  CPPUNIT_ASSERT(a.size() == 0);
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
  
  cout << "Checking popping off of an empty list: ";
  a.clear();
  a.pop();
  CPPUNIT_ASSERT(a.empty() == true);
  cout << "PASSED." << endl;
}
