
#include "matrix.h"

int main()
{
    vector<vector<int>>v1 =
    {
	    { 1,2,3 },
	    { 4,5,6 }
    };
    vector<vector<int>> v2 = 
    {
        {7},
        {8},
        {9}
    };
    vector<vector<int>> bed_v2 =
    {
	    { 1,2 },
	    { 3,4 }
	
    };

   
   auto v3 = matrix(v1,v2);
    myprintvector(v3);
    bool rejected = false;
    try
    {
    	matrix(v1, bed_v2);
    }
    catch (const invalid_argument& e) {
	    rejected = true;
        cout << e.what() <<endl;
    }
    
    cout << "访问是否被拒绝：" << (rejected ? "yes" : "no") << endl;



    return 0;
}