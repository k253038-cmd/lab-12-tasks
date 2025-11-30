#include<stdio.h>
#include<stdlib.h>
int main(){
int m, n, p;
int i, j,k;
printf("enter number of rows and columbs of matrix A\n");
scanf("%d %d", &m, &n);
printf("enter number of columbs of matrix B\n");
scanf("%d", &p);

    // Dynamically allocate memory for matrix A (m x n)
int **A=(int**)malloc(m*sizeof(int*));
for(int i=0; i<m; i++){
	A[i]=(int*)malloc(n*sizeof(int));
}
  // Dynamically allocate memory for matrix B (n x p)
int **B=(int**)malloc(n*sizeof(int*));
for(int i=0; i<m; i++){
	B[i]=(int*)malloc(p*sizeof(int));
}
// dynamically allocate memory for matrix c (mxp)
int **C=(int**)malloc(m*sizeof(int*));
for(int i=0; i<m; i++){
	C[i]=(int*)malloc(p*sizeof(int));
}
// input matrix A
    printf("Enter elements of matrix A (%d x %d):\n", m, n);
    for(int i=0; i<m; i++){
    	for(int j=0; j<n; j++){
    		scanf("%d", &A[i][j]);
		}
	}
	// input matrix B

    printf("Enter elements of matrix A (%d x %d):\n", n, p);
    for(int i=0; i<n; i++){
    	for(int j=0; j<p; j++){
    		scanf("%d", &B[i][j]);
		}
	}
	// initized matrix c with 0
    printf("Enter elements of matrix A (%d x %d):\n", m, p);
    for(int i=0; i<m; i++){
    	for(int j=0; j<p; j++){
    	   C[i][j]=0;
		}
	}
	 // Multiply A x B = C
	for(int i=0; i<m; i++){
		for(int j=0; j<p; j++){
			for(int k=0; k<n; k++){
				C[i][j]=C[i][j]+A[i][k]*B[k][j];
			}
		}
	}
	// matric c 
	printf("resulted matrix\n");
	for(int i=0; i<m; i++){
		for(int j=0; j<p; j++){
			printf("%d", C[i][j]);
		}
	}
	  for (i = 0; i < m; i++) free(A[i]);
    free(A);

    for (i = 0; i < n; i++) free(B[i]);
    free(B);

    for (i = 0; i < m; i++) free(C[i]);
    free(C);

    return 0;
}
	
	


