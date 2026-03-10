/*
  File: deque.hpp
  Author: Margret Steele
  This is the deque.h template implimentation file
*/
#include "deque.h" 
#include<stdexcept>
#include<iostream>
using std::out_of_range;
using std::cout;
using std::endl;

template<typename generic>
Deque<generic>::Deque(): m_data(NULL), m_size(0), m_blocks(1), m_block_size(3)
{
  m_data = new Block<generic>*[m_blocks];
  m_data[0] = new Block<generic>;
}

template<typename generic>
Deque<generic>::Deque(unsigned int n) : m_data(NULL), m_size(0), m_blocks(1), 
                                        m_block_size(n)
{
  if(n == 0)
  {
    throw invalid_argument("Mrow");
  }
  m_data = new Block<generic>*[m_blocks];
  m_data[0] = new Block<generic>;
}

template<typename generic>
Deque<generic>::Deque(Deque& d) : m_data(NULL), m_size(0), m_blocks(1), m_block_size(3)
{
  m_data = new Block<generic>*[m_blocks];
  m_data[0] = new Block<generic>;
  *this = d;
}
template<typename generic>
Deque<generic>::~Deque()
{
  for (unsigned int i = 0; i < m_blocks; i++)
  {
    delete m_data[i];
  }
  delete [] m_data;
}

template<typename generic>
void Deque<generic>::pop_front()
{
  if (m_size > 0)
  {
    if (m_size > 1 && m_data[1]->size() < m_data[1]->max_size())
    {
      m_data[0]->pop_front();
      delete [] m_data[0];
    }
    else
    {
      m_data[0]->pop_front();
    }
    if(m_data[0]->size() == 0)
    {
      Block<generic>** temp = m_data;
      m_data = new Block<generic>*[--m_blocks];
      for (unsigned int i = 0; i < m_blocks; i++)
      {
        m_data[i] = temp[i + 1];
      }
      delete [] temp;
    }
    m_size--;
  }
}
template<typename generic>
void Deque<generic>::pop_back()
{  
  if (m_size > 0)
  {
    m_data[m_blocks-1]->pop_back();
    
    if(m_data[m_blocks-1]->size() == 0)
    {
      Block<generic>** temp = m_data;
      m_data = new Block<generic>*[--m_blocks];
      for (unsigned int i = 0; i < m_blocks; i++)
      {
        m_data[i +1] = temp[i];
      }
      delete [] temp;
    }
    m_size--;
  }
}
template<typename generic>
void Deque<generic>::push_front(generic x)
{
  if(m_data[0]->ffull())
  {
    Block<generic>** temp = m_data;
    m_data = new Block<generic>*[++m_blocks];
    m_data[0] = new Block<generic>(m_block_size);
    for (unsigned int i = 1; i < m_blocks; i++)
    {
      m_data[i] = temp[i - 1];
    }
    delete [] temp;
  }
  m_data[0]->push_front(x);
  m_size++;
}

template<typename generic>
void Deque<generic>::push_back(generic x)
{
  if(m_data[m_blocks-1]->bfull())
  {
    Block<generic>** temp = m_data;
    m_data = new Block<generic>*[++m_blocks];
    m_data[m_blocks-1] = new Block<generic>(m_block_size);
    for (unsigned int i = 0; i < m_blocks-1; i++)
    {
      m_data[i] = temp[i];
    }
    delete [] temp;
  }
  m_data[m_blocks-1]->push_back(x);
  m_size++;
}

template<typename generic>
void Deque<generic>::clear()
{
  for (unsigned int i = 0; i < m_blocks; i++)
  {
    for (unsigned int j = 0; j < m_data[i]->size(); j++)
    {
      m_data[j]->pop_front();
    }
    delete m_data[i];
  }
  
  m_blocks = 1;
  m_size = 0;
  m_block_size = 0;
  m_data = new Block<generic>*[m_blocks];
  m_data[0] = new Block<generic>;
}

template<typename generic>
Deque<generic>& Deque<generic>::operator=(const Deque& d)
{
    clear();
    m_block_size = d.m_block_size;   
    m_data = new Block<generic>*[m_blocks];
    m_data[0] = new Block<generic>;
    for(int i = 0; i < d.size(); i++)
    {
       push_back(d[i]);
    }
    return *this;
}
template<typename generic>
generic& Deque<generic>::operator[](unsigned int p)
{
  if (p >= m_data[0]->size())
  {
    p = p + (m_block_size - m_data[0]->size());
  }  
  return( m_data[p/m_block_size] -> operator[](p%m_block_size));
}
template<typename generic>
const generic& Deque<generic>::operator[](unsigned int p) const
{
  if (p >= m_data[0]->size())
  {
    p = p + (m_block_size - m_data[0]->size());
  }  
  return( m_data[p/m_block_size] -> operator[](p%m_block_size));
}
template<typename generic>
unsigned int Deque<generic>::size() const
{
  return m_size;
}
template<typename generic>
unsigned int Deque<generic>::block_size() const
{
  return m_block_size;
}
template<typename generic>
bool Deque<generic>::empty() const
{
  return(m_size == 0);
}
