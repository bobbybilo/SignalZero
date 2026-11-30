#include <vector>
#include <iostream>
#include <cassert>
#include <cmath>
std::vector<double> filter(const std::vector<double>& x,unsigned w){assert(w>0);std::vector<double> y;double sum=0;for(unsigned i=0;i<x.size();i++){sum+=x[i];if(i>=w)sum-=x[i-w];y.push_back(sum/std::min(i+1,w));}return y;}
int main(){auto y=filter({1,-1,1,-1,1,-1},2);assert(std::abs(y.back())<1e-9);for(auto v:y)std::cout<<v<<'\n';}
