/*
  File: array.hpp
  Author: Margret Steele
  This is the array.h template implimentation file
*/

template<typename generic>
Array<generic>::Array()
{
  m_max_size = 20;
  m_size = 0;
}

template<typename generic>
void Array<generic>::push_back(generic x)
{
  if(m_size < m_max_size)
  {
    m_data[m_size] = x;
    m_size++;
  }
}

template<typename generic>
void Array<generic>::pop_back()
{
  if(m_size > 0)
  {
    m_size--;
  }
}

template<typename generic>
void Array<generic>::clear()
{
  m_size = 0;
}

template<typename generic>
generic& Array<generic>::operator[](unsigned int p)
{
  if( p >= m_size)
  {
    throw out_of_range("Index out of range!");
  }
  return m_data[p];
}

template<typename generic>
const generic& Array<generic>::operator[](unsigned int p) const
{
  if( p >= m_size)
  {
    throw out_of_range("Index out of range!");
  }
  return m_data[p];
}

template<typename generic>
unsigned int Array<generic>::size() const
{
  return m_size;
}

template<typename generic>
unsigned int Array<generic>::max_size() const
{
  return m_max_size;
}
