/*
  File: BT.hpp
  Author: Margret Steele
  This is the implimentation of the bt class
*/
template <typename generic>
BT<generic>::BT()
{
  m_root = NULL;
  m_size = 0;
}

template <typename generic>
BT<generic>::BT(const BT& c)
{
  *this = c;
}

template <typename generic>
BT<generic>::~BT()
{
  clear();
}

template <typename generic>
BT<generic>& BT<generic>::operator=(const BT& rhs)
{
  BTPreorderIterator<generic> i;
  for(i = rhs.pre_begin(); i != rhs.pre_end(); i++)
  {
    //GET PUMPED.
    BTN<generic> *temp = m_root;
  
    //There isnt a node. MAKE ONE.
    if( m_root == NULL)
    {
      m_root = new BTN<generic>;
	    m_root -> data = new generic;
     *(m_root -> data) = *i;
	    m_root -> right = NULL;
      m_root -> parent = NULL;
      m_root -> left = NULL;
    }
    //OTHERWISE
    else
    {
      //Go until youve actually added it
      bool changes = false;
      while (!changes)
      {
        //right
        if( *i > *(temp-> data))
        {
          if( temp -> right == NULL)
          {
            //DO YOU SEE WHAT I DID THERE :D
              //I went until there wasnt anything to the right
                //and I shoved *i there
            temp -> right = new BTN<generic>;
            temp -> right -> data = new generic;
            *(temp -> right -> data) = *i;
            temp -> right -> parent = temp;
            temp -> right -> left = NULL;
            temp -> right -> right = NULL;
            changes = true;
          }  
          else
          {
            temp = temp -> right;
          }
        }
        //left
        else if( *i < *(temp-> data))
        {
          if( temp -> left == NULL)
          {
            temp -> left = new BTN<generic>;
              temp -> left -> data = new generic;
              *(temp -> left -> data) = *i;
              temp -> left -> parent = temp;
              temp -> left -> left = NULL;
              temp -> left -> right = NULL;
              changes = true;
          }
          else
          {
            temp = temp -> left;
          }
        }
        else if( *i == *(temp -> data))
	      {
	        changes = true;
  		     m_size--;
	      }	
      }
    }	
    m_size++;
  }
  
  return *this;
}

template <typename generic>
void BT<generic>::clear()
{
  BTN<generic> *sup;
  BTPostorderIterator<int> i = post_begin();
  
  while(i != post_end())
  {
    sup = i.m_current;
    i++;
    delete sup->data;
    delete sup;
  }  
  
  m_size = 0;
  m_root = NULL;
}

template <typename generic>
bool BT<generic>::empty() const
{
  return(m_size == 0);
}

template <typename generic>
unsigned int BT<generic>::size() const
{
  //Size. Tis all. 
  return m_size;
}

template <typename generic>
BTPreorderIterator<generic> BT<generic>::pre_begin() const
{
  BTN<generic> *temp = m_root;
  if(empty())
    return PreOrder(NULL);
  else
  {
    return PreOrder(temp);
  }
}

template <typename generic>
BTPreorderIterator<generic> BT<generic>::pre_end() const
{
  return PreOrder(NULL);
}

template <typename generic>
BTInorderIterator<generic> BT<generic>::in_begin() const
{
  BTN<generic> *temp = m_root;
  if(empty())
    return InOrder(NULL);
  while(temp->left != NULL)
  {
    temp = temp->left;
  }
  return InOrder(temp);
}

template <typename generic>
BTInorderIterator<generic> BT<generic>::in_end() const
{
  return InOrder(NULL);
}

template <typename generic>
BTPostorderIterator<generic> BT<generic>::post_begin() const
{
  BTN<generic> *temp = m_root;
  if(empty())
    return PostOrder(NULL);
  while(temp->left != NULL or temp->right != NULL)
  {
    if(temp->left != NULL)
    {
      while(temp->left != NULL)
      {
        temp = temp->left;
      }
    }
    else
      temp = temp->right;
  }
  
  return PostOrder(temp);
}

template <typename generic>
BTPostorderIterator<generic> BT<generic>::post_end() const
{
  return PostOrder(NULL);
}
