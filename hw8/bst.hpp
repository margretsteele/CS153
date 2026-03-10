/*
  File: BST.hpp
  Author: Margret Steele
  This is the implimentation of the bst class
*/
#include <stdexcept>
#include "bst.h"
#include "btn.h"

template <class generic>
BST<generic>::BST()
{
  m_root = NULL;
  m_size = 0;
}  
    
template <class generic>
BST<generic>::~BST()
{
  clear();
}

template <class generic>
void BST<generic>::insert(generic x)
{

  //GET PUMPED.
  BTN<generic> *temp = m_root;
  
  //There isnt a node. MAKE ONE.
  if( m_root == NULL)
  {
    m_root = new BTN<generic>;
	  m_root -> data = new generic;
	  *(m_root -> data) = x;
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
      if( x > *(temp-> data))
      {
        if( temp -> right == NULL)
        {
          //DO YOU SEE WHAT I DID THERE :D
            //I went until there wasnt anything to the right
              //and I shoved x there
          temp -> right = new BTN<generic>;
          temp -> right -> data = new generic;
          *(temp -> right -> data) = x;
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
      else if( x < *(temp-> data))
      {
        if( temp -> left == NULL)
        {
          temp -> left = new BTN<generic>;
            temp -> left -> data = new generic;
            *(temp -> left -> data) = x;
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
      else if( x == *(temp -> data))
	    {
	      changes = true;
		     m_size--;
	    }	
    }
  }	
  m_size++;
} 

template <class generic>
void BST<generic>::remove(generic x)
{
  //Fuck this fucking function.
    //Like seriously
      //Do you see how goddamn long it is.
        //Shit.
          //I like turtles.
          
  //Shit is empty, fuck off
  if(empty())
  {
    return;
  }	
  
  //lol what.
  if(!search(x))
  {
    return;
  }
  
  //Getting ready to rape this goddamn tree
  BTN<generic> *temp = m_root;
  
  //REMOVE ALL THESE BITCHES
  while(search(x))
  {
    //Where to?
    while( *(temp -> data) != x)
    {
      if( x > *(temp -> data))
	    {
	      temp = temp -> right;
	    }
      else if( x < *(temp -> data))
      {
        temp = temp -> left;
      }
    }	
    //lololololol only m_root. What do?
    if( size() == 1)
    {
      delete m_root -> data;
	    delete m_root;
	    m_root = NULL;
    }
    //if it has no babies
    else if(temp -> right == NULL && temp -> left == NULL)
    {
      //is this mofo a right child?
      if( temp -> parent -> right == temp)
	    {
	      temp = temp -> parent;
	      delete temp -> right -> data;
	      delete temp -> right;
	      temp -> right = NULL;
	    }  
      
      //is this mofo a left child?
	    if( temp -> parent -> left == temp)
	    {
	      temp = temp -> parent;
	      delete temp -> left -> data;
	      delete temp -> left;
	      temp -> left = NULL;
	    }  
    }
    //shit. it has babies. what do?
      //Fucking.
        //Shit.
          //Rebalance.
            //Got it?
    else
    {
      BTN<generic> *temp2 = temp;
      //left right most
      if( temp -> left != NULL)
	    {
	      temp2 = temp -> left;
	      while( temp2 -> right != NULL)
	      {
	        temp2 = temp2 -> right;
	      }
	      generic temp3;
	      temp3 = *(temp -> data);
	      *(temp -> data) = *(temp2 -> data);
	      *(temp2 -> data) = temp3;
	
  	    if( temp2 -> left != NULL)
	      {
  	      temp2 -> left -> parent = temp2 -> parent;
	      }
 	      if( temp2 -> parent -> right == temp2)
	      { 
  	      temp2 -> parent -> right = temp2 -> left;
	      }
	      else
	      {   
	        temp2 -> parent -> left = temp2 -> left;
	      }
	      delete temp2 -> data;
	      delete temp2;
	    }
      //right left most
      else if( temp -> right != NULL)
	    {
	       temp2 = temp -> right;
	      while( temp2 -> left != NULL)
	      {
	        temp2 = temp2 -> left;
	      }
	     generic temp3;
	     temp3 = *(temp -> data);
	     *(temp -> data) = *(temp2 -> data);
	     *(temp2 -> data) = temp3;
	
	      if( temp2 -> right != NULL)
	      {
	        temp2 -> right -> parent = temp2 -> parent;
	      }
 	      if( temp2 -> parent -> left == temp2)
	      {
	         temp2 -> parent -> left = temp2 -> right;
	      }
	      else
	      {
	        temp2 -> parent -> right = temp2 -> right;
	      }
        delete temp2 -> data;
	      delete temp2;
   	  }
    }
  }   
  //Holy shit. Size decrement. Fo' rizzle.
  m_size--;

}  


template <class generic>
bool BST<generic>::search(generic x) const
{
  //lol you fuckass there isnt anything here
  if(empty())
  {
    return false;
  }
  
  //GETTING READY TO RAPE THIS TREE
  BTN<generic> *temp = m_root;
  
  //Move until x is the data
  while (temp != NULL && *(temp -> data) != x)
  {
    //right
    if( temp != NULL && x > *(temp -> data))
	  {
	    temp = temp -> right;
	  }
    //left
    else if( temp != NULL && x < *(temp -> data))
    {
      temp = temp -> left;
    }
  }
  
  //you fucked it up
  if( temp == NULL)
  {
    return false;
  }
  
  //if you get this far you've prolly found something  
  return true;
}

     
template <class generic>
void BST<generic>::clear()
{
  //LOLOLOLOLOLOL Destroy them and everything they love
  while(m_root != NULL)
  {
    remove (*(m_root -> data));
  }	
}

template <class generic>
bool BST<generic>::empty() const
{
  //ENGLISH DO YOU SPEAK IT?
    //IS THIS EMPTY?
      //Ha.
  if( m_root == NULL)
  {
    return true;
  }
  else
  {
    return false;
  }	
}

template <class generic>
unsigned int BST<generic>::size() const
{
  //Size. Tis all. 
  return m_size;
}
//I say fuck too much

