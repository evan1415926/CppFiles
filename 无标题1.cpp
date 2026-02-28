#include<iostream>
#include<string>
using namespace std;
int main()
{
	int n;
	cin>>n;
	double jiweijiuall;
	double jiweijiuyouxiao;
	double xinall;
	double xinyouxiao;
	string out[n] ={""};
    cin>>jiweijiuall>>jiweijiuyouxiao;
	for(int i=1;i<=n-1;i++)
	{
		cin>>xinall>>xinyouxiao;
		if(jiweijiuyouxiao/jiweijiuall-xinyouxiao/xinall>0.05)
			out[i]="worse";
		else
			if(xinyouxiao/xinall -jiweijiuyouxiao/jiweijiuall >0.05)
				out[i]="better";
		    else out[i]="same";
			
	}
	for(int i=1;i<=n-1;i++)
		cout<<out[i]<<endl;
		
	return 0;
}
