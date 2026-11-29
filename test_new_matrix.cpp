#include"matrix.h"
#include<omp.h>
int main()
{
    vector<vector<int>>v1(512,vector<int>(512,1));
    vector<vector<int>>v2(512,vector<int>(512,1));
    double start = omp_get_wtime();
    auto v3 = matrix(v1,v2);

    double end = omp_get_wtime();
    cout << "time is " << end-start <<endl;
    //myprintvector(v3);
    return 0;
}