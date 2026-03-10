/*
  File: slist.hpp
  Author: Margret Steele
  This is the slist.h template implimentation file
*/

#include "slist.h"

template<typename generic>
SList<generic>::SList()
{
  m_size = 0;
  m_front = NULL;
}
template<typename generic>
SList<generic>::SList(const SList& s): m_front (NULL), m_size(0)
{
  clear();
  *this = s;
}
template<typename generic>
SList<generic>::~SList()
{
  clear();
}
template<typename generic>
void SList<generic>::push_front(generic x)
{
  SNode<generic>* temp = new SNode<generic>;
  temp->b = m_front;
  m_front = temp;
  m_front->data = x;
  m_size++;
}
template<typename generic>
void SList<generic>::pop_front()
{
  if(m_size != 0)
  {  
    SNode<generic>* temp = m_front;
    m_front =  temp -> b; 
    delete temp;
    m_size--;
  }
  else
  {
    throw out_of_range( "There is nothing to pop off! Not even a Pepsi.");
  }
}
template<typename generic>
void SList<generic>::remove(generic x)
{
  SNode<generic> *temp1 = m_front;
  SNode<generic> *temp2 = NULL;
  
  while(temp1 != NULL)
  {
    while(temp1 != NULL && m_front->data == x)
    {
      pop_front();
      temp1 = m_front;
    }
    if(temp1 != NULL && temp1->data != x)
    {
       temp2 = temp1;
       temp1 = temp1->b;       
    }
    else if(temp1 != NULL && temp2 != NULL)
    {
      temp2->b = temp1->b;
      delete temp1;
      temp1 = temp2->b;
      m_size--;
    }
  }
}
template<typename generic>
void SList<generic>::clear()
{
  while(m_size != 0)
  {
    pop_front();
  }
  m_size = 0;
  m_front = NULL;
}
template<typename generic>
generic& SList<generic>::front()
{
  if(m_front != NULL)
  {
    return m_front-> data;
  }
  throw out_of_range( "This is BAT COUNTRY");
}
template<typename generic>
const generic& SList<generic>::front() const
{
  if(m_front != NULL)
  {
    return m_front-> data;
  }
}
template<typename generic>
unsigned int SList<generic>::size() const
{
  return m_size;
}
template<typename generic>
bool SList<generic>::empty() const
{
  if(m_front == NULL)
  {
    return true;
  }	
  return false;
}
template<typename generic>
SListIterator<generic> SList<generic>::begin() const
{
  return SListIterator<generic>(m_front);  
}
template<typename generic>
SListIterator<generic> SList<generic>::end() const
{
  return SListIterator<generic>();
}
template<typename generic>
SList<generic>& SList<generic>::operator=(const SList<generic>& s)
{
      clear();

    if(!s.empty())
    {
        m_front = new SNode<generic>;
        SNode<generic>* temp = m_front;

        for(Iterator i = s.begin(); i != s.end(); m_size++, temp = temp->b)
        {
            temp->data = *i;
            i++ != s.end() ? temp->b = new SNode<generic> : temp->b = NULL;
        }
    }
    return *this;

}
