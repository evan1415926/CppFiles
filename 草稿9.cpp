#include<iostream>
using namespace std;
int main()
{
int n,k;
	cin>>n>>k;
	int student_number[n];
	double marks[n];
	for(int i=0;i<n;i++){
		cin>>student_number[i]>>marks[i];
	}
	for(int i=1;i<=n-1;i++){
		for(int j=0;j<=n;j++){
			if(marks[i]>marks[i+1]){
				double *p;
				p=&marks[i+1];
				marks[i]=marks[i+1];
				*p=marks[i];
				int *m;
				m=&student_number[i+1];
				student_number[i]=student_number[i+1];
				*m=student_number[i];
			}
		}
	}
	cout<<endl;
	printf("%d %g",student_number[k],marks[k]);
	return 0;
}

