/*
  Author: Margret Steele
  File: priority_queue.hpp
  The implimentation for the priority_queue class
*/
template<typename generic>
Priority_queue<generic>::Priority_queue() : BT<generic>()
{
  BT<generic>::m_root = NULL;
  BT<generic>::m_size = 0;
}

template<typename generic>
Priority_queue<generic>::Priority_queue(const Priority_queue<generic>& c) : BT<generic>(c)
{
  BT<generic>::m_size = c.BT<generic>::size();
  BT<generic>::m_root = NULL;
  *this = c;
}

template<typename generic>
Priority_queue<generic>& Priority_queue<generic>::operator=(const Priority_queue<generic>& rhs)
{
  BTN<generic> *original = rhs.BT<generic>::m_root;
  BTN<generic> *copy = NULL;
  
  // Prepare for liftoff
  if ( !BT<generic>::empty())
  {
    BT<generic>::clear(); 
  }	  
  
  // root lolololololololololololololololololololololololololololololol
  // lololololololololololololololololololololololololololololololololo
  BT<generic>::m_root = new BTN<generic>;
  BT<generic>::m_root->d = new generic;
  BT<generic>::m_root->p = NULL;
  BT<generic>::m_root->l = NULL;
  BT<generic>::m_root->r = NULL;
  copy = BT<generic>::m_root;
  *(BT<generic>::m_root->d) = *(original->d);
  
  // preserve structure n stuff
  while(original != NULL)
  { 
    // copy left node
	  while(original->l != NULL && copy->l == NULL)
	  {
	    copy->l = new BTN<generic>;
	    copy->l->d = new generic;
	    *(copy->l->d) = *(original->l->d);
	    copy->l->p = copy;
	    copy->l->l = NULL; // beakler
	    copy->l->r = NULL;
	    original = original->l;
	    copy = copy->l;
	  }
    // copy right node
	  if(original->r != NULL && copy->r == NULL)
	  {
	    copy->r = new BTN<generic>;
	    copy->r->d = new generic; // more like new beachler
	    *(copy->r->d) = *(original->r->d);
	    copy->r->p = copy;
	    copy->r->l = NULL;
	    copy->r->r = NULL;
	    original = original->r;
	    copy = copy->r;
	  }
    // no children :(
	  if( original->l == NULL && original->r == NULL)
	  {
      // while buechler is not black
	    while (true)
	    {
	      if(original == NULL)
		    {
		      break; // black->white surgery
		    }
		    if(original->p == NULL)
		    {
		      if(original->r != NULL && copy->r == NULL)
	        {
		         break; // don't worry beackelr we still love you
		      }
		      else
		      {
		        original = NULL;
			      copy = NULL;
			      break; // even if you don't look like us
		      }
		    }
        // a right child (like me, always)
	      if( original->p->r == original)
		    {
		      original = original->p;
		      copy = copy->p;
		    }
        // a left child
		    else if( original->p->l == original)
		    {
		      original = original->p; // someday you too will become your parent
		      copy = copy->p;
          // copy right
		      if( original->r != NULL && copy->r == NULL)
		      {
		        copy->r = new BTN<generic>;
	          copy->r->d = new generic;
		        *(copy->r->d) = *(original->r->d);
		        copy->r->p = copy;
	          copy->r->l = NULL;
	          copy->r->r = NULL;
	          original = original->r;
	          copy = copy->r;
			      break;
		      }	
		    }
	    }
	  }  
  }
}

template<typename generic>
void Priority_queue<generic>::push(generic x)
{
  if(BT<generic>::m_root == NULL)
  {
    BT<generic>::m_root = new BTN<generic>;
	  BT<generic>::m_root->d = new generic;
	  BT<generic>::m_root->p = NULL;
	  BT<generic>::m_root->r = NULL;
	  BT<generic>::m_root->l = NULL;
	  *(BT<generic>::m_root->d) = x;
	  m_push = BT<generic>::m_root;
	  m_pop = BT<generic>::m_root;
  }
  else if(m_push->l == NULL)
  {
    m_push->l = new BTN<generic>;
	  m_push->l->d = new generic;
	  m_push->l->l = NULL;
	  m_push->l->r = NULL;
	  m_push->l->p = m_push;
	  *(m_push->l->d) = x;
	  m_pop = m_push;
	  heapify(m_push->l);
  }
  else if(m_push->r == NULL)
  {
    m_push->r = new BTN<generic>;
	  m_push->r->d = new generic;
	  m_push->r->l = NULL;
	  m_push->r->r = NULL;
	  m_push->r->p = m_push;
	  *(m_push->r->d) = x;
	  m_pop = m_push;
	  heapify(m_push->r);
    updatePush();
  }
  BT<generic>::m_size++;
}

template<typename generic>
void Priority_queue<generic>::pop()
{
  if(m_pop->r != NULL)
  {
    swap(*(m_pop->r->d), *(BT<generic>::m_root->d));
	  delete m_pop->r->d;
	  delete m_pop->r;
	  m_pop->r = NULL;
  }
  else if(m_pop->l != NULL)
  {
    swap(*(m_pop->l->d), *(BT<generic>::m_root->d));
	  delete m_pop->l->d;
	  delete m_pop->l;
	  m_pop->l = NULL;   	
  }
  else
  {
    delete m_pop->d;
    delete m_pop;
    m_push = NULL;
    m_pop = NULL;
    BT<generic>::m_root = NULL;
    return;
  }
  
  reverseHeapify();
  
  if(m_pop->l == NULL && m_pop->p != NULL && m_pop != m_pop->p->l)
  {
	  m_pop = m_pop->p->l;
  }  
  while(m_pop->p != NULL && m_pop == m_pop->p->l)
  {
	  m_pop = m_pop->p;
  }
  if(m_pop->p != NULL)
  {
    m_pop = m_pop->p->l;
  }
  while( m_pop != NULL && m_pop->r != NULL && m_pop->r->r != NULL)
  {
    m_pop = m_pop->r;
  }	
  
  BT<generic>::m_size--;
}

template<typename generic>
const generic& Priority_queue<generic>::top() const
{
  return *(BT<generic>:: m_root->d);
}

template<typename generic>
void Priority_queue<generic>::heapify(BTN<generic> *temp)
{
  while(temp->p != NULL) // while not at m_root
  {
    if(*(temp->p->d) <= *(temp->d)) // if parent's data < our data
    {
      swap(*(temp->p->d), *(temp->d)); // swap our data and our parent's data
    }
	  temp = temp->p; // and traverse to parent
  }  
}
template<typename generic>
void Priority_queue<generic>::reverseHeapify()
{
  BTN<generic> *temp = BT<generic>::m_root;
  while(temp->r != NULL || temp->l != NULL)
  {
    if(temp->r != NULL && ((*(temp->r->d) > *(temp->d)) || ((*temp->l->d) > *(temp->d))))
    {
	    if(temp->l != NULL && ((*temp->r->d) >= *(temp->l->d)))
	    {
	      swap(*(temp->d), *(temp->r->d));
	      temp = temp->r;
	    }
	    else if( temp->l != NULL &&(*(temp->r->d) < *(temp->l->d)))
	    {
	      swap(*(temp->d), *(temp->l->d));
	      temp = temp->l;
	    }  
      else if( temp->l == NULL)
	    {
	      swap(*(temp->d), *(temp->r->d));
	      temp = temp->r;
	    } 
	    else
	    {
	      break;
	    }  
    }
    else if(temp->r == NULL)
    { 
      if(temp->l != NULL && ((*temp->l->d) > *(temp->d)))
	    {
	      swap(*(temp->d), *(temp->l->d));
	      temp = temp->l;
	    } 
	    else
	    {
	      break;
	    }  
    }
  }
  
}
template<typename generic>
void Priority_queue<generic>::updatePush()
{
  while(m_push->p != NULL && m_push->p->r == m_push)
  {
    m_push = m_push->p;
  }
  if(m_push != BT<generic>::m_root)
  {
    m_push = m_push->p;
	  m_push = m_push->r;
  }
  while( m_push->l != NULL)
  {
    m_push = m_push->l;
  }	
}

