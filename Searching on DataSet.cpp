7#include<iostream>
#include<fstream>
using namespace std;
class Search
{
	private:
		int  data[10000],n,lcount=0;
		int bcount=0,icount=0;
	public:
		void loaddata();
		void Linear_Search();
		void Binary_Search();
		void Interpolation_Search();
};
void Search::loaddata()
{
	ifstream file;
	file.open("C:\\Users\\Ammar Malik\\Desktop\\Milelage.txt",ios::in);
	for(int	i=0;i<10000;i++)
	{
		file>>data[i];
	}
	file.close();
	cout<<"Enter a number to search:";
	cin>>n;
}
void Search::Linear_Search()
{
	for(int i=0;i<10000;i++)
	{
		if(data[i]==n)
		{
			cout<<"Data:"<<n<<" is found at index:"<<i<<endl;
			cout<<"Comparison made in Linear search is:"<<lcount+1<<endl;
			break;
		}
		lcount++;
	}
}
void Search::Binary_Search()
{
	int low=0,high=10000;
	while(low<=high)
	{
		int mid=low+(high-low)/2;
		if(data[mid]==n)
		{
			cout<<"Number "<<n<<" is found."<<endl;
			cout<<"Comparison made in Binary Search:"<<bcount+1<<endl;
			break;
		}
		else if(n<data[mid])
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
		bcount++;
	}
}
void Search::Interpolation_Search()
{
	int low=0,high=9999;
	while (low<=high)
	{
		int mid=low+((double)(high-low)/(data[high]-data[low]))*(n - data[low]);
		if(data[mid]==n)
		{
			cout<<"Number "<<n<<" is found."<<endl;
			cout<<"Comparison made:"<<icount+1<<endl;
			break;
		}
		else if(n<data[mid])
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
		icount++;
	}
}
int main()
{
	Search s;
	s.loaddata();
	cout<<endl<<endl;
	cout<<"-------Linear Search-------"<<endl;
	s.Linear_Search();
	cout<<endl<<endl;
	cout<<"-------Binary Search-------"<<endl;
	s.Binary_Search();
	cout<<endl<<endl;
	cout<<"-------Interpolation Search-------"<<endl;
	s.Interpolation_Search();
}



/* Before running this code make sure your path is correctly assigned*/
