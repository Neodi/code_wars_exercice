#include <vector>
#include <iostream>

int sum(const std::vector<int> &nums) {
  
    int tam = nums.size();
    
    float result = 0;

    for(int i =0; i < tam; i++){
        std::cout << nums[i] << " ";
        result += nums[i];
    }  
    
    std::cout << std::endl;

    std::cout << result << std::endl;

    return result;
}

int main() {
    std::vector<int> numeros = {1, 2, 3, 4};

    sum(numeros);

    return 0;
}