/*
  File: slistiterator.hpp
  Author: Margret Steele
  This is the slistiterator.h template implimentation file
*/

#include "slistiterator.h"

template<typename generic>
SListIterator<generic>::SListIterator()
{
  m_current = NULL;
}
template<typename generic>
SListIterator<generic>::SListIterator(SNode<generic>* s)
{
  m_current = s;
}

template<typename generic>
generic& SListIterator<generic>::operator*()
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
const generic& SListIterator<generic>::operator*() const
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
SListIterator<generic>& SListIterator<generic>::operator++() 
{
  m_current = m_current->b;
  return *this;
}
template<typename generic>
SListIterator<generic>& SListIterator<generic>::operator++(int x) 
{
  //calling pre increment to post incremement
  return ++(*this);
}
template<typename generic>
bool SListIterator<generic>::operator ==(const SListIterator &s) const
{
  if(m_current == s.m_current)
  {
    return true;
  }
  else
  {
    return false;
  }
} 
template<typename generic>
bool SListIterator<generic>::operator !=(const SListIterator &s) const
{
  if(m_current != s.m_current)
  {
    return true;
  }
  else
  {
    return false;
  }
} 
