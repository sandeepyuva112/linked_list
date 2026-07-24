# linked_list

## creation

linked list is create using the pointers,stuct data type.The struct is the main creation part in linked list,struct is used to create the node these node are linked to form a linked list ,pointing one node to another to form a linked list.

## there are three type of linked list:
- singley linked list
- doubley linked list
- circular linked list

# singley linked list creation

singley linked list is uni-directional .It has only one directional pointer ,and the end of the pointer is point to NULL.


```text

node 1                 node 2             node 3             node 4
+-------------+      +-------------+    +--------------+    +--------------+
|date |address  -->  |data |address  -->|data |address  --> |data | address -->NULL
+-------------+      +-------------+    +--------------+    +--------------+

```
## Structure of Node in singley linked list 

```c
struct node{
    int data;  //data part
    struct node *next; //pointer to next node
};
```
# doubley linked list

doubley linked list is in both the direction.It has the pointer to direct in both forward and backward .

```text

           +------------------+         +------------------+         +------------------+
  NULL <--  prev | data | next -->  <-- prev | data | next -->   <-- prev | data | next -->  NULL
           +------------------+         +------------------+         +------------------+
```

## Structure of Node in doubley linked list 

```c
struct node{
    int data;  //data part
    struct node *next; //pointer to next node
    struct node *prev; //pointer to previus node
};
```
