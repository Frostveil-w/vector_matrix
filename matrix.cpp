#include "matrix.h"


vector<vector<int>> matrix(const vector<vector<int>>& v1, const vector<vector<int>>& v2)
{
	if (v1.empty() || v2.empty() || (*v1.begin()).empty() || (*v2.begin()).empty())
	{
		throw std::invalid_argument("有矩阵为空！无法做乘法！");
	}
	else
	{
		for (int i = 1;i < v1.size();i++)
		{
			if ((v1[i]).size() != (v1[i - 1].size()))
			{
				throw std::invalid_argument("第一个vector容器不符合矩阵形式！");
			}
		}
		for (int i = 1;i < v2.size();i++)
		{
			if ((v2[i]).size() != (v2[i - 1].size()))
			{
				throw std::invalid_argument("第二个vector容器不符合矩阵形式！");
			}
		}
		if ((*v1.begin()).size() != v2.size())
		{
			throw std::invalid_argument("两个矩阵无法做乘法！");
		}
		vector<vector<int>> v3(v1.size(), vector<int>((*v2.begin()).size()));
		const std::size_t rows = v1.size();
		const std::size_t cols = v2[0].size();
		const std::size_t inner = v2.size();
		#pragma omp parallel for shared(v1,v2,v3) schedule(static)
		
			for (int i = 0;i < rows;i++)
			{
				
				for (int j = 0;j < cols;j++)
				{
					int sum = 0;
					for (int k = 0; k < inner;k++)
					{
						sum += v1[i][k] * v2[k][j];
					}
					v3[i][j] = sum;
				}
			}
		
		return v3;
	}

	

}
void myprintvector (const vector<vector<int>> &v)
{
	for(int i=0;i<v.size();i++)
	{
		for(int j=0;j<(*v.begin()).size();j++)
		{
			cout << v[i][j] <<" ";
		}
		cout <<endl;
	}

}