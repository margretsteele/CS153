/*
  File: vector.hpp
  Author: Margret Steele
  This is the vector.hpp of the program, this is where the template for 
  vector.h is implimented.
*/


template <class generic>
Vector<generic>::Vector() : m_size (0), m_max_size (1)
{
  m_data=new generic[m_max_size];
}

template <class generic>
Vector<generic>::Vector(const Vector &v)
{
  *this = v;
}

template <class generic>
Vector<generic>::~Vector()
{
  delete[] m_data;
}

template <class generic>
Vector<generic>& Vector<generic>::operator= (const Vector &v)
{
  clear();
  for(unsigned int i = 0; i < v.m_size; i++)
  {
    push_back(v[i]);
  }
  return *this;
}

template <class generic>
void Vector<generic>::push_back(generic x)
{
  if(m_size >= m_max_size)
  {
	generic *temp = m_data;
    m_data = new generic[m_max_size*2];
    for(int i=0; i<m_size; i++)
    {
      m_data[i]=temp[i];
    }
	delete [] temp;
    m_data[m_size++]=x;
    m_max_size*=2;
  }
  else
  {
    m_data[m_size++] = x;
  }
}

template <class generic>
void Vector<generic>::pop_back ()
{
  if(m_size > 0)
  {
    generic* x= new generic(m_data[m_size-1]);
    delete x;
    m_size--;
  }
  if(m_size == (0.25*m_max_size))
  {
    m_max_size = (m_max_size/2);
  }
}

template <class generic>
void Vector<generic>::clear ()
{
  m_size=0;
  m_max_size=1;
}

template <class generic>
generic& Vector<generic>::operator[] (unsigned int x)
{
  if( x<0 || x >= m_size)
  {
    throw out_of_range("Index out of range!");
  }
  return m_data[x];
} 

template <class generic>
const generic& Vector<generic>::operator[] (unsigned int x) const
{
  if( x<0 || x >= m_size)
  {
    throw out_of_range("Index out of range!");
  }
  return m_data[x];
}

template <class generic>
unsigned int Vector<generic>::size () const
{
  return m_size;
}

template <class generic>
unsigned int Vector<generic>::max_size () const
{
  return m_max_size;
}
