/*
  File: btpostorderiterator.hpp
  Author: Margret Steele
  This is the implimentation of the btpostorderiterator class
*/
template<typename generic>
BTPostorderIterator<generic>::BTPostorderIterator() : m_current(NULL)
{
}

template<typename generic>
BTPostorderIterator<generic>::BTPostorderIterator(BTN<generic>* x) : m_current(x)
{
}

template<typename generic>
const generic& BTPostorderIterator<generic>::operator*() const
{
  return *(m_current->data);
}

template<typename generic>
BTPostorderIterator<generic> BTPostorderIterator<generic>::operator++()
{
  if(m_current->parent != NULL and m_current == m_current->parent->left)
  {
    m_current = m_current->parent;
    if(m_current->right != NULL)
    {
      m_current = m_current->right;
      while(m_current->left != NULL or m_current->right != NULL)
      {
        if(m_current->left != NULL)
        {
           while(m_current->left != NULL)
           {
             m_current = m_current->left;
           }
        }
        else
          m_current = m_current->right;
      }
    }
  }
  else
    m_current = m_current->parent;  
  return *this;
}

template<typename generic>
BTPostorderIterator<generic> BTPostorderIterator<generic>::operator++(int)
{
  return ++(*this);
}

template<typename generic>
bool BTPostorderIterator<generic>::operator==(const BTPostorderIterator& rhs) const
{
  return m_current == rhs.m_current;
}

template<typename generic>
bool BTPostorderIterator<generic>::operator!=(const BTPostorderIterator& rhs) const
{
  return m_current != rhs.m_current;
}
