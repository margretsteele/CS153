/*
  File: btpreorderiterator.hpp
  Author: Margret Steele
  This is the implimentation of the btpreorderiterator class
*/
template<typename generic>
BTPreorderIterator<generic>::BTPreorderIterator() : m_current(NULL)
{
}

template<typename generic>
BTPreorderIterator<generic>::BTPreorderIterator(BTN<generic>* x) : m_current(x)
{
}

template<typename generic>
const generic& BTPreorderIterator<generic>::operator*() const
{
  return *(m_current->data);
}

template<typename generic>
BTPreorderIterator<generic> BTPreorderIterator<generic>::operator++()
{
  if(m_current->left != NULL)
  {
    m_current = m_current->left;
  }
  else if(m_current->right != NULL)
  {
    m_current = m_current->right;
  }
  else
  {  
    while(m_current->parent != NULL and 
         (m_current->parent->right == NULL or m_current == m_current->parent->right))
     {
       m_current = m_current->parent;
     }
    if(m_current->parent != NULL)
      m_current = m_current->parent->right;
    else
      m_current = m_current->parent;
  }   
  return *this;
}

template<typename generic>
BTPreorderIterator<generic> BTPreorderIterator<generic>::operator++(int)
{
  return ++(*this);
}

template<typename generic>
bool BTPreorderIterator<generic>::operator==(const BTPreorderIterator& rhs) const
{
  return m_current == rhs.m_current;
}

template<typename generic>
bool BTPreorderIterator<generic>::operator!=(const BTPreorderIterator& rhs) const
{
  return m_current != rhs.m_current;
}


