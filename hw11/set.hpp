/*
  Author: Margret Steele
  File: set.hpp
  Functionality of the set class
*/

template<typename generic>
Set<generic>::Set()
{
  
}

template<typename generic>
Set<generic>::Set(const Set<generic>& px)
{
  *this = px;
}

template<typename generic>
Set<generic>& Set<generic>::operator=(const Set<generic>& px)
{
  for(Iterator i = px.begin(); i != px.end(); i++)
  {
    insert(*i);
  }
  return *this;
}

template<typename generic>
Set<generic> Set<generic>::operator+(const Set<generic>& rhs) const
{
  Set<generic> a;
  Iterator i;
  
  for(i = begin(); i != end(); i++)
  {
    a.insert(*i);
  }
  
  for(i = rhs.begin(); i != rhs.end(); i++)
  {
    a.insert(*i);
  }

  return a;
}

template<typename generic>
Set<generic> Set<generic>::operator*(const Set<generic>& rhs) const
{
  Set<generic> a;
  Set<generic> copy = *this;
  Iterator i;
  Iterator x;
  
  for(i = rhs.begin(); i != rhs.end(); i++)
  {
    if(copy.find(*i) != x)
    {
      a.insert(*i);
    }
  }
  return a;
}

template<typename generic>
Set<generic> Set<generic>::operator-(const Set<generic>& rhs) const
{
  Iterator i;
  Iterator x;
  Set<generic> a;
  Set<generic> copy = rhs;
 
  for(i = begin(); i != end(); i++)
  {
    if(copy.find(*i) == x)
    {
      a.insert(*i);
    }
  }
 
  return a;
}

template<typename generic>
void Set<generic>::insert(generic px)
{
  AVL<generic>::insert(px);
}

template<typename generic>
void Set<generic>::erase(generic px)
{
  AVL<generic>::remove(px);
}

template<typename generic>
bool Set<generic>::empty() const
{
  return BT<generic>::empty();
}

template<typename generic>
unsigned int Set<generic>::size() const
{
  return BT<generic>::size();
}

template<typename generic>
void Set<generic>::clear()
{
  BT<generic>::clear();
}

template<typename generic>
BTInorderIterator<generic> Set<generic>::find(generic px)
{
  return BST<generic>::in_search(px);
}

template<typename generic>
BTInorderIterator<generic> Set<generic>::begin() const
{
  return BT<generic>::in_begin();
}

template<typename generic>
BTInorderIterator<generic> Set<generic>::end() const
{
  return BT<generic>::in_end();
}

