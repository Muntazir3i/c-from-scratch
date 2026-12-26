/*
 * Singly Linked List
 *
 * A singly linked list is a linear data structure consisting of nodes.
 * Each node contains data and a pointer to the next node in the sequence.
 *
 * The head pointer stores the address of the first node. Each node points
 * to the next node, while the last node's next pointer is NULL.
 *
 * Unlike arrays, linked list nodes do not need to occupy contiguous
 * memory locations. They are connected through pointers.
 *
 * Common operations on a singly linked list include:
 * - Insertion: Adding new nodes to the list.
 * - Deletion: Removing existing nodes.
 * - Traversal: Visiting each node in the list.
 * - Searching: Finding a node containing a specific value.
 * - Reversing: Changing the direction of the links between nodes.
 *
 * This file contains the implementation of a singly linked list in C.
 */



#include <stdio.h>
#include <stdlib.h>


typedef struct Node{
    int data;
    struct Node *next;
}node_t;


void initializeList(node_t **header){
    *header = NULL;
}

node_t *createNode(int data){
    node_t *node = malloc(sizeof(node_t));

    if(node == NULL){
        return NULL;
    }

    node->data = data;
    node->next = NULL;

    return  node;
}

node_t *insertAtEnd(node_t *header, int data){
    if(header->next != NULL){
        return NULL;
    }
    node_t *node = malloc(sizeof(node_t));
    node->data = data;
    node->next = NULL;
    header->next = node;

    return node;
}



int main(){

    node_t *header;
    
    initializeList(&header);
    node_t *newNode = createNode(10);
    if(newNode == NULL){
        printf("Failed to allocate memory for node");
        return 1;
    }
    header = newNode;
    newNode = NULL;

    node_t *endNode = insertAtEnd(header, 20);
    if(endNode == NULL){
        printf("Failed to allocate memory for end Node");
        return 1;
    }

    printf("The value at node 1 = %d\n", header->data);
    printf("The value at node 2 = %d\n", header->next->data);
    
    return 0;
}