#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int * twoSum(int *nums, int numsSize, int target);

int main(int argc, char *argv[]){
    int i, n;
    int nums[argc];
    int target;
    int *a;
    scanf("%d", &target);
    for(i = 1; i < argc; i++){
        nums[i] = atoi(argv[i]);
    }
    a = twoSum(nums + 1, argc - 1, target);
    if(*a < 0){
        printf("Não há sollução\n");
        return 0;
    }
    printf("[%d,%d]\n", *a, *(a + 1));
}

int * twoSum(int *nums, int numsSize, int target){
    int i, a;
    for(i = 0; i < numsSize; i++){
        for(a = i + 1; a < numsSize; a++){
            if(nums[i] + nums[a] == target){
                nums[0] = i;
                nums[1] = a;
                return nums;
            }
        }    
    }
    nums[0] = -1;
    return nums;
}