#include<stdio.h>
#include<stdlib.h>
#include <string.h>
typedef struct bitnode
{
      int data;
      struct bitnode *left,*right;
}BiNode,*BiTree;
void BuildTree(int postOd[],int i,int j,int inOd[], int m,int n,BiTree *T)
{
      (*T) = (BiTree)malloc(sizeof(BiNode));
      (*T)->data = postOd[i];
      int x = m;
      while(inOd[x]!=postOd[i])x++;
      if(x==m) (*T)->left = NULL;
      else BuildTree(postOd,i+1,i+x-m,inOd,m,x-1,&((*T)->left));
      if(x==n) (*T)->right = NULL;
      else BuildTree(postOd,i+x-m+1,j,inOd,x+1,n,&((*T)->right));
}
void PreOd(BiTree root)
{
      if(root!=NULL)
      {

            PreOd(root->left);

            PreOd(root->right);
             printf(" %d",root->data);
      }
}
int main()
{
      int N;
      scanf("%d",&N);
      BiTree root = NULL;
      int i,j,k,postOd[N],inOd[N];
      for(i=0;i<N;i++)
      {
            scanf("%d",&postOd[i]);
      }
      for(i = 0;i<N;i++)
      {
            scanf("%d",&inOd[i]);
      }
      BuildTree(postOd,0,N-1,inOd,0,N-1,&root);
      printf("Preorder:");
      PreOd(root);
}
