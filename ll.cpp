#include<bits./stdc++.h>
using namespace std;
struct node{
    public:
    int data;
    node* next;
    
    public:
    node(int data1,node* next1){
        data =data1;
        next =next1;
    }

    public :
    node(int data1){
        data=data1;
        next=nullptr;
    }
};

node* convertarray2LL(vector<int>&arr){
    node* head =new node(arr[0]);
    node* mover =head;
    for(int i=1;i<arr.size();i++){
        node* temp =new node(arr[i]);
        mover->next=temp;
        mover =temp;
    }return head;
 
}
void traverse(node* head){//we can also node*
    node* temp=head;
    while(temp !=nullptr){
        cout<<temp->data<<"  ";
        temp=temp->next;
    }
}
int lengthofll(node* head){//remember datatype very important
    int cnt=0;
    node* temp=head;
    while(temp !=NULL){
         cnt++;
        temp=temp->next;
    }
    return cnt;
}



// node* deletehead(node* head){
// node* temp = head;
// head = head->next;
// delete temp;
// return head;
// }





// node* deletetail(node* head){
//     node* tail = head;
//     node* prev = nullptr;
//     while(tail->next!=NULL){
//         prev=tail;
//         tail=tail->next;
//     }prev->next=nullptr;
//     free(tail);
//     return head;
// }





// node* deletekthnode(node* head , int k){
//     if(head==NULL|| head->next ==NULL){
//         return NULL;
//     }if(k == 1 ){
//          node* temp = head;
//          head =head->next;
//          delete temp;
//          return head;
//     }int cnt=0;
//     node* temp=head;
//     node* prev =nullptr;
//     while(temp != NULL){
//         cnt++;
//         if(cnt == k){
//             prev -> next=prev ->next->next;
//             free(temp);
//             break;
//         }prev =temp;
//         temp=temp->next;
//     }return head;
// }





// node* deletenode(node*head,int val){
//     if(head == NULL){
//         return NULL;
//     }if(head ->data == val){
//          node* temp=head;
//          head=head->next;
//          free(temp);
//          return head;
//     }node*temp = head;
//     node*prev=nullptr;
//     while(temp !=NULL){
//         if(temp->data == val){
//             break;
//         }prev = temp;
//         temp=temp->next;
//     }prev ->next =prev ->next->next;
//     free(temp);
//     return head;
// }





//<<<<<<<<<<<<<<-------------inserting elements---------->>>>>>>>>>>>>>//

// node* insertbeforehead(node* head,int val){
//  node* X= new node(val,head);
//  return X;
// }




// node* insertbeforetail(node* head,int val){
//     node* tail =head;
//     node* prev = nullptr;
//     while(tail->next !=NULL){
//         prev=tail;
//         tail=tail->next;
//     }node* X= new node(val,tail);
//     prev->next = X;
//      return head;
// }




// node* insertbeforekthnode(node* head,int val,int k){
//     if(head == NULL){
//         if(k ==1){
//         return new node(val);
//     }else return NULL;
// }if(k ==1){
//     node* X =new node(val,head);
//     return head;
// }node* knode=head;
// node* prev = nullptr;
// int cnt= 0;
// while(knode!=NULL){
//     cnt++;
// if(cnt ==k){
//     node* X = new node(val);
//     prev -> next=X;
//     X->next=knode;
//     prev->next->next=knode;
// }prev =knode;
// knode=knode->next;
// }return head;

// }




// node* insertbeforevalue(node* head , int val, int el){
//     if (head == NULL){
//         return new node(val);
//     }if ( head->data == el){
//         node* X = new node(val,head);
//         return X;
//     }node* temp=head;
//     node* prev =nullptr;
//     while(temp ->data !=el){
//         prev =temp;
//         temp=temp->next;
//     }node* X=new node(val,temp);
//      prev ->next=X;
//      return head;
// }




//add two numbers in a LL
// node* addtwonumbers(node*head1,node* head2){
//     node* t1=head1;
//     node* t2 =head2;
//     node* dummy = new node(-1);
//     node* curr =dummy;
//     int carry =0;
//     while(t1 !=NULL || t2!= NULL){
//         int sum =carry;
//         if(t1) sum +=t1->data;
//         if(t2) sum += t2->data;
//         node* X=new node(sum %10);
//         carry=sum /10;
//         curr->next=X;
//         curr=curr->next;
//         if(t1) t1=t1->next;
//         if(t2) t2=t2->next;
//     }if(carry){
//         node* Y= new node(carry);
//         curr->next=Y;
//     }return dummy->next;
// }




//odd & even linkdlist
//bruteforce
// node* segregationofoddandeven(node* head){
//     node* temp=head;
//     vector<int>arr;
//     while(temp != NULL && temp->next !=NULL){
//         arr.push_back(temp->data);
//         temp=temp->next->next;
//     }if(temp) arr.push_back(temp->data);
//      temp=head->next;
//     while(temp!= NULL && temp -> next!=NULL){
//         arr.push_back(temp->data);
//         temp=temp->next->next;
//     }if(temp) arr.push_back(temp->data);
//     temp=head;
//     int i=0;
//     while(temp!=NULL){
//         temp->data = arr[i];
//         i++;
//         temp=temp->next;
//     }return head;
// }



//optimal
// node*segregationofoddandeven(node* head){
//     if(head == NULL || head->next == NULL) return head;
//     node* odd= head;
//     node* even =head->next;
//     node* evenhead=even;
//     while( even !=NULL && even->next != NULL){
//         odd->next=odd->next->next;
//         even->next=even->next->next;
//         odd=odd->next;
//         even=even->next;
//     }odd->next=evenhead;
//     return head;
// }




// node* reverse(node* head){
//     node* temp=head;
//     stack<int>st;
//     while(temp != NULL ){
//         st.push(temp->data);
//         temp=temp->next;
//     }temp= head;
//     while(temp!= NULL){
//         temp->data = st.top();
//         st.pop();
//         temp=temp->next;
//     }return head;
// }



// node* removenthnodefromback(node* head,int k){
//     node* temp= head;
//     int cnt=0;
//     while(temp!= NULL){
//         cnt++;
//       temp=temp->next;
//     }if(cnt == k){
//         node* prev=head;
//         head=head->next;
//         free(prev);
//         return head;
//     }
//     int res=cnt-k;
//     temp=head;
//     while(temp!=NULL){
//         res--;
//         if(res == 0){
//             break;
//         }  temp=temp->next;
//     }
//     node* deletenode =temp->next;
//              temp->next = temp->next->next;
//              free(deletenode);
//              return head;
// }




//sorting linkdlist of 0s 1s 2s
// node* sort0s1s2s(node* head){
//     if(head == NULL | head->next ==NULL){
//         return head;
//     }node* zerohead=new node(-1);
//     node* onehead=new node(-1);
//     node* twohead=new node(-1);

//     node* zero=zerohead;
//      node* one =onehead;
//      node* two = twohead;
//      node* temp = head;
//      while(temp!=NULL){
//          if(temp->data ==0){
//             zero->next=temp;
//             zero=zero->next;
//          }else if(temp->data ==1){
//             one->next=temp;
//             one =one->next;
//          }else{
//             two->next=temp;
//             two=two->next;
//          }temp=temp->next;
//      }zero->next=(onehead->next)?onehead->next:twohead->next;
//      one->next=twohead->next;
//      two->next=NULL;
//      node* newhead=zerohead->next;
//      delete zerohead ;
//      delete onehead;
//      delete twohead;
//       return newhead;
// }
  





//adding 1 number to the linkdlist
// node* reversetheLL(node* head){
//     node* temp=head;
//     node* prev=nullptr;
//     while(temp!=NULL){
//         node* front=temp->next;
//         temp->next=prev;

//         prev=temp;
//         temp=front;
//     }return prev;
// }

//  node* add1totheLL(node* head){
//     head =reversetheLL(head);
//     node* temp=head;
//     int carry=1;
   
//     while(temp!=NULL){
//        carry=carry+temp->data;
//        if(carry<10){
//        temp->data=carry;
//        carry=0;
//        }
//        else{
//         temp->data=0;
//         carry=1;
//        }temp=temp->next;
//     }
//     if(carry){
//         node* X =new node(carry);
//         temp->next=X;
//     }return reversetheLL(head);
//  }








// node* findingkthnode(node* head, int diff){
//     node* temp=head;
//     int l=1;
//     while(temp!=NULL){
//         if(l==diff){
//             return temp;
//         }l++;
//         temp=temp->next;
//     }return NULL;
// }

// node* rotatelist(node* head,int k){
//     node* tail=head;
//     int len=1;
//     while(tail->next!=NULL){
//         len++;
//         tail=tail->next;
//     }k=k%len;
//     if(k == 0) return head;
//     tail->next=head;
//     node* newlastnode =findingkthnode(head,len-k);
//     head=newlastnode->next;
//     newlastnode->next=NULL;

//     return head;
// }






// //removing duplicates from the LL of all occurance
// node* deleteDuplicates(node* head){
//     node* temp=head;

//     node* dummy=new node(-1);
//     dummy->next=head;
//     node* prev=dummy;
//     while(temp!=NULL){
//         if(temp->next!=NULL && temp->data ==temp->next->data){
//             int dupli=temp->data;
//             while(temp!=NULL && temp->data ==dupli){
//                 temp=temp->next;
//             }prev->next=temp;
//         }else{
//             prev=temp;
//             temp=temp->next;
//         }
//     }return dummy->next;
// }






int main (){
    vector<int>arr={12,58,97,56,76};
    node* head=convertarray2LL(arr);
    cout << head->data<<" "<<endl;
    cout << head->next->data<<endl;
    cout << head->next<<endl;
    traverse(head);
    cout<< "length of the linkdlist :"<<lengthofll(head)<<endl;
    // head=deletehead(head);
    // traverse(head);
    

    // head=deletetail(head);
    // traverse(head);

    // head=deletekthnode(head,1);
    // traverse(head);

    // head=deletenode(head,97);
    // traverse(head);


    // head=insertbeforehead(head,10);
    // traverse(head);

    // head=insertbeforetail(head,83);
    //  traverse(head);

    // head=insertbeforekthnode(head,567,3);
    // traverse(head);

    // head=insertbeforevalue(head,499,97);
    // traverse(head);


    
    // vector<int>marks={8,5,0,3,1};
    // vector<int>runs={2,6,0,1,5};
    // node* Head1=convertarray2LL(marks);
    // node* Head2=convertarray2LL(runs);
    // node* X =addtwonumbers(Head1,Head2);
    // traverse(X);

    // head=segregationofoddandeven(head);
    // traverse(head);


    // head=reverse(head);
    // traverse(head);


    // head=removenthnodefromback(head,5);
    // traverse(head);

    //  vector<int>ids={0,1,0,1,0,2,1,2,1,0,2,1,0};
    // node* X=convertarray2LL(ids);
    //  X=sort0s1s2s(X);
    //  traverse(X);



    //  head=reversetheLL(head);
    // traverse(head);

    

    // vector<int>marks={6,8,5,9,9};
    //  node* Y=convertarray2LL(marks);
    //  Y=add1totheLL(Y);
    //   traverse(Y);


    // head=rotatelist(head,2);
    // traverse(head);


    // vector<int>p={1,2,2,3,4,4,4,5,6,6,9};
    //  node* head1=convertarray2LL(p);
    //  head1=deleteDuplicates(head1);
    //  traverse(head1);


}