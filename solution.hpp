#pragma once

#include <algorithm>
#include <array>
#include <vector>

namespace practice {

using Interval = std::array<int,2>;
inline std::vector<Interval> merge_intervals(std::vector<Interval> intervals) {
    std::sort(intervals.begin(), intervals.end());
    std::vector<Interval> result;
    for (auto interval : intervals) {
        if (result.empty() || result.back()[1] < interval[0]) result.push_back(interval);
        else result.back()[1] = std::max(result.back()[1], interval[1]);
    }
    return result;
}
inline std::vector<std::array<int,3>> three_sum(std::vector<int> a) {
    std::sort(a.begin(), a.end());
    std::vector<std::array<int,3>> result;
    for (std::size_t i=0; i+2<a.size(); ++i) {
        if (i && a[i]==a[i-1]) continue;
        auto left=i+1, right=a.size()-1;
        while (left<right) {
            long long sum=static_cast<long long>(a[i])+a[left]+a[right];
            if (sum<0) ++left;
            else if (sum>0) --right;
            else {
                result.push_back({a[i],a[left],a[right]});
                int low=a[left], high=a[right];
                while (left<right && a[left]==low) ++left;
                while (left<right && a[right]==high) --right;
            }
        }
    }
    return result;
}

} // namespace practice
