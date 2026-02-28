#include<iostream>
using namespace std;
struct stu{
	string name;
	double score;
};
int main()
{
	int n;
	cin>>n;
	stu *a=new stu [n+1];
	for(int i=1;i<=n;i++){
		cin>>a[i].name>>a[i].score;
	}
	for(int i=1;i<=n;i++){
		int Max=i;
		for(int j=i+1;j<=n;j++){
			if(a[Max].score<a[j].score){
				swap(a[Max],a[j]);
			}
		}
	}
	for(int i=1;i<=n;i++){
		cout<<a[i].name<<" "<<a[i].score<<endl;
	}
	return 0;
}
