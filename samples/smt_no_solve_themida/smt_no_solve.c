#include <stdint.h>
#include <stdio.h>

int main() {
    uint64_t input_num, hash_value = 0;

    printf("Enter a number: ");
    scanf("%llu", &input_num);

    uint64_t temp_input = input_num; // Copy of input_num for hashing


        // Inlining the toy_hash logic
        while (input_num != 0) {
            hash_value = ((hash_value << 5) + hash_value) + (input_num % 10);
            hash_value = hash_value ^ (hash_value >> 3);
            input_num /= 10;
        }
    hash_value = hash_value & 0xFFFFFFFFFFFFFFFF;

    // hash of 4294967295
    if (hash_value == 226292709949525)
        printf("Correct!");
    else
        printf("Wrong!");

    printf("Hash Value: %llu\n", hash_value);

        return 0;
}
