#pragma once

#include<iostream>

using namespace std;
#include<vector>
#include<stdexcept>
#include<omp.h>


vector<vector<int>> matrix(const vector<vector<int>> &v1,const vector<vector<int>> &v2);
void myprintvector (const vector<vector<int>> &v);
