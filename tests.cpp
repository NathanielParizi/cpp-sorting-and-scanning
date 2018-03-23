#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    assert((merge_intervals({{2,4},{1,2}})==std::vector<Interval>{{1,4}}));
    assert((three_sum({0,0,0,0})==std::vector<std::array<int,3>>{{0,0,0}}));
}
