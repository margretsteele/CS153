/*
  File: list.hpp
  Author: Margret Steele
  This is the list.h template implimentation file
*/
#include "list.h" 
#include<stdexcept>
#include<iostream>
using std::out_of_range;

template<typename generic>
List<generic>::List()
{
  m_size = 0;
  m_front = NULL;
  m_back = NULL;
}
template<typename generic>
List<generic>::List(const List& l) : m_front(NULL), m_back(NULL), m_size(0)
{
  *this = l;
}
template<typename generic>
List<generic>::~List()
{
  clear();
}
template<typename generic>
void List<generic>::push_front(generic x)
{
  Node<generic>* temp = m_front;
  m_front = new Node<generic>;
  m_front->f = NULL;
  m_front->data = x;
  if(m_size == 0)
  {
    m_front->b = NULL;
    m_back = m_front;
  }
  else
  {
    m_front->b = temp;
    temp->f = m_front;
  }
  m_size++;
}
template<typename generic>
void List<generic>::pop_front()
{
  if(m_size != 0)
  { 
    Node<generic>* temp = m_front;
    m_front = temp->b;
    if(m_size > 1) 
    {
      m_front->f = NULL;
    }
    else
    {
      m_back = m_front;
    }
    
    delete temp;
    m_size--;
  }
}
template<typename generic>
void List<generic>::push_back(generic x)
{
  Node<generic>* temp = m_back;
  m_back = new Node<generic>;
  m_back->b = NULL;
  m_back->data = x;
  if(m_size == 0)
  {
    m_back->f = NULL;
    m_front = m_back;
  }
  else
  {
    m_back->f = temp;
    temp->b = m_back;
  }
  m_size++;
}
template<typename generic>
void List<generic>::pop_back()
{
  if(m_size != 0)
  { 
    Node<generic>* temp = m_back;
    m_back = temp->f;
    if(m_size > 1) 
    {
      m_back->b = NULL;
    }
    else
    {
      m_front = m_back;
    }
    
    delete temp;
    m_size--;
  }
}
template<typename generic>
void List<generic>::remove(generic x)
{
  Node<generic>* temp = m_front;
  Node<generic>* temp2;
  while(temp != NULL)
  {
    if(temp->data == x)
    {
      if(temp == m_front)
      {
        temp = temp->b;
        pop_front();
      }
      else if(temp == m_back)
      {
        temp = temp->b;
        pop_back();
      }
      else
      {
        temp->b->f = temp->f;
        temp->f->b = temp->b;
        temp2 = temp->f;
        delete temp;
        temp = temp2;
        m_size--;
        temp = temp->b;
      }
    }
    else
    {
      temp = temp->b;
    }
  }
}
template<typename generic>
generic& List<generic>::front()
{
  if(m_front != NULL)
  {
    return m_front-> data;
  }
  else
  {
   throw out_of_range("This is BAT COUNTRY");
  }
}
template<typename generic>
generic& List<generic>::back()
{
  if(m_back != NULL)
  {
    return m_back-> data;
  }
  else
  {
    throw out_of_range("Mrow");
  }
}
template<typename generic>
const generic& List<generic>::front() const
{
  if(m_front != NULL)
  {
    return m_front-> data;
  }
  else
  {
   throw out_of_range("This is BAT COUNTRY");
  }
}
template<typename generic>
const generic& List<generic>::back() const
{
  if(m_back != NULL)
  {
    return m_back-> data;
  }
  else
  {
    throw out_of_range("Mrow");
  }
}
template<typename generic>
void List<generic>::clear()
{
  while(m_size != 0)
  {
    pop_front();
  }
}
template<typename generic>
unsigned int List<generic>::size() const
{
  return m_size;
}
template<typename generic>
bool List<generic>::empty() const
{
  if(m_front == NULL)
  {
    return true;
  }	
  return false;
}
template<typename generic>
ListIterator<generic> List<generic>::begin() const
{
  return ListIterator<generic>(m_front);
}
template<typename generic>
ListIterator<generic> List<generic>::end() const
{
  return ListIterator<generic>(m_back);
}
template<typename generic>
List<generic>& List<generic>::operator=(const List& l)
{
    clear();

    if(!l.empty())
    {
       Iterator i;
       for(i = l.begin(); i != l.end(); i++)
       {
         push_back(*i);
       }
       push_back(*i);
    }
    return *this;
}
