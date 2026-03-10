/*
  File: btinorderiterator.hpp
  Author: Margret Steele
  This is the implimentation of the btinorderiterator class
*/
template<typename generic>
BTInorderIterator<generic>::BTInorderIterator() : m_current(NULL)
{
}

template<typename generic>
BTInorderIterator<generic>::BTInorderIterator(BTN<generic>* x) : m_current(x)
{
}

template<typename generic>
const generic& BTInorderIterator<generic>::operator*() const
{
  return *(m_current->data);
}

template<typename generic>
BTInorderIterator<generic> BTInorderIterator<generic>::operator++()
{
  //RIGHT
  if(m_current->right != NULL)
  {
    m_current = m_current->right;
    while(m_current->left != NULL)
    {
      m_current = m_current->left;
    }
  }
  //NO RIGHT
  else
  {
    if(m_current->parent != NULL)
    {   
      if(m_current != m_current->parent->left)
      {
        while(m_current->parent != NULL 
              and m_current == m_current->parent->right)
        {
          m_current = m_current->parent;
        }
      }
      m_current = m_current-> parent;
    }
  }
  return *this;
}
template<typename generic>
BTInorderIterator<generic> BTInorderIterator<generic>::operator++(int x)
{
  return ++(*this);
}
template<typename generic>
bool BTInorderIterator<generic>::operator==(const BTInorderIterator& rhs) const
{
  return m_current == rhs.m_current;
}
template<typename generic>
bool BTInorderIterator<generic>::operator!=(const BTInorderIterator& rhs) const
{
  return m_current != rhs.m_current;
}
