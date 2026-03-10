/*
  File: listiterator.hpp
  Author: Margret Steele
  This is the listiterator.h template implimentation file
*/
#include "listiterator.h"

template<typename generic>
ListIterator<generic>::ListIterator()
{
  m_current = NULL;
}

template<typename generic>
ListIterator<generic>::ListIterator(Node<generic>* s)
{
  m_current = s;
}

template<typename generic>
generic& ListIterator<generic>::operator*()
{
  if(m_current == NULL)
  {
    throw out_of_range( "This iterator isn't pointed to anything.");
  }
  else
  {
    return m_current-> data;
  }
}

template<typename generic>
const generic& ListIterator<generic>::operator*() const
{
  if(m_current == NULL)
  {
    throw out_of_range( "This iterator isn't pointed to anything.");
  }
  else
  {
    return m_current-> data;
  }
}

template<typename generic>
ListIterator<generic> ListIterator<generic>::operator++() 
{
  m_current = m_current->b;
  return *this;
}

template<typename generic>
ListIterator<generic> ListIterator<generic>::operator++(int x) 
{
  //calling pre increment to post incremement
  return ++(*this);
}

template<typename generic>
ListIterator<generic> ListIterator<generic>::operator--() 
{
  m_current = m_current->f;
  return *this;
}

template<typename generic>
ListIterator<generic> ListIterator<generic>::operator--(int x) 
{
  //calling pre increment to post incremement
  return --(*this);
}

template<typename generic>
bool ListIterator<generic>::operator ==(const ListIterator &l) const
{
  if(m_current == l.m_current)
  {
    return true;
  }
  else
  {
    return false;
  }
} 

template<typename generic>
bool ListIterator<generic>::operator !=(const ListIterator &l) const
{
  if(m_current != l.m_current)
  {
    return true;
  }
  else
  {
    return false;
  }
} 
