/*
  File: AVL.hpp
  Author: Margret Steele
  This is the implimentation of the bst class
*/
#include <cmath>

template<typename generic>
void AVL<generic>::insert(generic x)
{
  BTN<generic>* a = BST<generic>::p_insert(x);
  balance(a);
}

template<typename generic>
void AVL<generic>::remove(generic x)
{
  BTN<generic>* a = BST<generic>::p_remove(x);
  balance(a);
}

template<typename generic>
void AVL<generic>::balance(BTN<generic>* a)
{
  while(a != NULL)
  {
    setDepth(a);
    int rd = (a->r)?(a->r->depth):0;
    int ld = (a->l)?(a->l->depth):0;
    int balance = rd - ld;
    if(balance > 1 or balance < -1)
    {
      if(balance > 0)
      {
        int rbal = ((a->r->r)?(a->r->r->depth):0) - ((a->r->l)?(a->r->l->depth):0);
        if(rbal > 0)
          pospos(a);
        else
          posneg(a);
      }
      else
      {
        int lbal = ((a->l->r)?(a->l->r->depth):0) - ((a->l->l)?(a->l->l->depth):0);
        if(lbal > 0)
          negpos(a);
        else
          negneg(a);
      }
    }
    setDepth(a);
    a=a->p;
  }
}

template<typename generic>
void AVL<generic>::setDepth(BTN<generic>* a)
{
  int rd = (a->r)?(a->r->depth):0;
  int ld = (a->l)?(a->l->depth):0;
  a->depth = std::max(rd, ld) + 1;  
}


template<typename generic>
void AVL<generic>::negpos(BTN<generic> * x)
{
  BTN<generic>* y = x->l;
  BTN<generic>* z = y->r;
  z->p = x->p;
  if(z->p != NULL) 
  {
    if(z->p->l == x)
      z->p->l = z;
    else
      z->p->r = z;
  }
  else
    BST<generic>::m_root = z;
  
  x->l = z->r;
  if(x->l != NULL)
  {
    x->l->p = x;
  }
  y->r = z->l;
  if(y->r != NULL)
  {
    y->r->p = y;
  }
  z->l = y;
  z->r = x;
  y->p = z;
  x->p = z;
  setDepth(x);
  setDepth(y);
}
template<typename generic>
void AVL<generic>::posneg(BTN<generic> * x)
{
  BTN<generic>* y = x->r;
  BTN<generic>* z = y->l;
  z->p = x->p;
  if(z->p != NULL) 
  {
    if(z->p->r == x)
      z->p->r = z;
    else
      z->p->l = z;
  }
  else
    BST<generic>::m_root = z;
  
  x->r = z->l;
  if(x->r != NULL)
  {
    x->r->p = x;
  }
  
  y->l = z->r;
  if(y->l != NULL)
  {
    y->l->p = y;
  }
  
  z->r = y;
  z->l = x;
  y->p = z;
  x->p = z;
  setDepth(x);
  setDepth(y);
}

template<typename generic>
void AVL<generic>::negneg(BTN<generic>* x)
{
  BTN<generic>* y = x->l;
  BTN<generic>* z = y->l;
  y->p = x->p;
  if(y->p != NULL) 
  {
    if(y->p->r == x)
      y->p->r = y;
    else
      y->p->l = y;
  }
  else
    BST<generic>::m_root = y;
  
  x->l = y->r;
  if(x->l != NULL)
  {
    x->l->p = x;
  }

  y->r = x;
  x->p = y;
  setDepth(x);
}

template<typename generic>
void AVL<generic>::pospos(BTN<generic> * x)
{
  BTN<generic>* y = x->r;
  BTN<generic>* z = y->r;
  y->p = x->p;
  if(y->p != NULL) 
  {
    if(y->p->l == x)
      y->p->l = y;
    else
      y->p->r = y;
  }
  else
    BST<generic>::m_root = y;
  
  x->r = y->l;
  if(x->r != NULL)
  {
    x->r->p = x;
  }

  y->l = x;
  x->p = y;
  setDepth(x);
}



