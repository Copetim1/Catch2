//Chase Neal
#include <iostream>
#include <iomanip>

class Node {
    public:
        int value;
        Node* next = nullptr;
};

Node* insertEnd(Node* head, int key)
{
    Node* temp = new Node();
    temp->value = key;
    if(head == nullptr)
        head = temp;
    else
    {
        Node* curr = head;
        while(curr->next != nullptr)
            curr = curr->next;
        curr->next = temp;
    }
    return head;
}

float interQuartile(Node* head)
{
  Node* fourth = head;
  Node* prevQ1 = head;
  Node* third = head;
  Node* second = head;
  Node* prevQ3 = head;
  Node* first = head;
  
  int count = 0;
  float total = 0.0f;
  int halfCount = 0;
    
  while (first != nullptr) {
    count++;
    first = first->next;  
    
    if(count %4 != 0){
      prevQ3 = second;
      second = second->next;
    }
    if(count %2 == 0){
      third = third->next;
      halfCount++;
    }
    if(count %4 == 0){
      prevQ1 = fourth;
      fourth = fourth->next;
    }
  }
   
  float Q1 = 0.0f;
  float Q3 = 0.0f;
    
  if(halfCount %2 == 0){
    Q1 = (prevQ1->value/2.0f) + (fourth->value/2.0f);
    Q3 = (prevQ3->value/2.0f) + (second->value/2.0f);
     // std::cout << "boom" <<std::endl;
     // std::cout << Q1 <<std::endl;
     // std::cout << Q3 <<std::endl;
  } 
  else if(halfCount == 1){
    Q1 = fourth->value;
    Q3 = second->value;
     // std::cout << "Blah" <<std::endl;
     // std::cout << Q1 <<std::endl;
     // std::cout << Q3 <<std::endl;
  } 
  else {    
    Q1 = fourth->value;
    Q3 = prevQ3->value;
    // std::cout << "bloh" <<std::endl;
    // std::cout << Q1 <<std::endl;
    //  std::cout << Q3 <<std::endl;
  }
  
  total = Q3 - Q1;
  
  return total;
}