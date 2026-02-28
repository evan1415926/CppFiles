#include<iostream>
using namespace std;
struct stu {
	string number;
	double score;
};
int main()
{
	int n;
	int k;
	cin>>n>>k;
	stu *a=new stu [n];
	for(int i=0;i<=n;i++){
		cin>>a[i].number>>a[i].score;
	}
	for(int i=1;i<=n-1;i++){
		bool flag=false;
		for(int j=i-1;j<=n-i;j++){
			if(a[j].score>a[j+1].score){
				swap(a[j],a[j+1]);
				flag=true;
			}
		}
		if(flag){
			break;
		}
	}
	printf("%s %g",a[k].number.c_str(),a[k].score);
	return 0;
}
