#include<iostream>
using namespace std;
struct stu
{
	string num;
	int score;
};
int main()
{
	stu a,b;
	cin>>a.num>>a.score;
	cin>>b.num>>b.score;
	printf("第一个学生的成绩=%s,成绩=%d\n",a.num.c_str(),a.score);
	printf("第二个学生的成绩=%s,成绩=%d\n",b.num.c_str(),b.score);
	swap(a,b);
	printf("第一个学生的成绩=%s,成绩=%d\n",a.num.c_str(),a.score);
	printf("第二个学生的成绩=%s,成绩=%d\n",b.num.c_str(),b.score);
	stu t;
	t=a;
	a=b;
	b=t;
	printf("第一个学生的成绩=%s,成绩=%d\n",a.num.c_str(),a.score);
	printf("第二个学生的成绩=%s,成绩=%d\n",b.num.c_str(),b.score);
	return 0;
}

