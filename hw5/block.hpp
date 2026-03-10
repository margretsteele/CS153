/*
  File: block.hpp
  Author: Margret Steele
  This is the deque.h template implimentation file
*/
#include "block.h" 
#include<stdexcept>
#include<iostream>
using std::out_of_range;

template<typename generic>
Block<generic>::Block() : m_data(NULL), m_size(0), m_max_size(0), m_front(0)
{
}
template<typename generic>
Block<generic>::Block(unsigned int n) : m_data(NULL), m_size(0), m_max_size(n), m_front(0)
{
  m_data = new generic[n]; 
}
template<typename generic>
Block<generic>::Block(Block& b): m_data(NULL), m_size(0), m_max_size(0), m_front(0)
{
  *this = b;
}
template<typename generic>
Block<generic>& Block<generic>::operator=(const Block& b)
{ 
  clear();
  delete [] m_data;
  m_size = b.m_size;
  m_max_size = b.m_max_size;
  m_front = b.m_front;
  m_data = new generic[m_max_size];
  for(int i = 0; i < m_max_size; i++)
  {
     m_data[i] = b[i];
  }  
}
template<typename generic>
Block<generic>::~Block()
{
  delete [] m_data;
}
template<typename generic>
void Block<generic>::push_front(generic x)
{
  if(ffull())
  { 
    throw out_of_range("What are you even...?");
  }
  if(m_size == 0)
  {
    m_front = m_max_size;
  }
  m_front--;
  m_data[m_front]= x;
  m_size++;
}
template<typename generic>
void Block<generic>::pop_front()
{
  if(m_size != 0)
  {
    m_front++;
    m_size--;
  }
  if(m_size == 0)
  {
    m_front = 0;
  }
}
template<typename generic>
void Block<generic>::push_back(generic x)
{
  if(bfull())
  { 
    throw out_of_range("Hypnotoad wonders what is even going on.");
  }
  if(m_size == 0)
  {
    m_front = 0;
  }
  m_data[m_front+m_size]= x;
  m_size++;
}
template<typename generic>
void Block<generic>::pop_back()
{
  if(m_size != 0)
  {
    m_size--;
  }
  if(m_size == 0)
  {
    m_front = 0;
  }
}
template<typename generic>
void Block<generic>::clear()
{
  m_size = 0;
  m_front = 0;
}
template<typename generic>
generic& Block<generic>::operator[](unsigned int p)
{
   if(p>m_size-1 || p<0)
   {
     throw out_of_range("Blaaaaarg");
   }
   return m_data[m_front+p]; 
}
template<typename generic>
const generic& Block<generic>::operator[](unsigned int p) const
{
   if(p>m_size-1 || p<0)
   {
     throw out_of_range("Whooooa there. No.");
   }
   return m_data[m_front+p]; 
}
template<typename generic>
unsigned int Block<generic>::size() const
{
  return m_size;
}
template<typename generic>
unsigned int Block<generic>::max_size() const
{
  return m_max_size;
}
template<typename generic>
bool Block<generic>::ffull() const
{
  if(m_max_size >0)
  {
    return(!(m_front != 0 or m_size == 0));
  }
  else
  {
    return true;
  }
  //return(!(m_max_size == 0 || (m_front == 0 && m_size == 0)))
}
template<typename generic>
bool Block<generic>::bfull() const
{  
  return(m_max_size <= m_front+m_size);
}
template<typename generic>
bool Block<generic>::empty() const
{
  return(m_size == 0);
}
