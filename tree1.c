#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *left,*right;
};
struct node* createNode(int value)
{
    struct node *newNode;
    newNode=(struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}
struct node* createTree()
{
    int value;
    struct node *newNode;
    printf("Enter data (-1 for no child): ");
    scanf("%d",&value);
    if(value==-1)
        return NULL;
    newNode=createNode(value);
    printf("Enter left child of %d\n",value);
    newNode->left=createTree();
    printf("Enter right child of %d\n",value);
    newNode->right=createTree();
    return newNode;
}
void inorder(struct node *root)
{
    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}
int main()
{
    struct node *root;
    printf("Create Binary Tree\n");
    root=createTree();
    printf("Inorder Traversal: ");
    inorder(root);
    return 0;
}
