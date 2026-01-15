#include <stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int head = 0;
int is_full = 0;

void insert_sample(int value) {
    buffer[head] = value;
    head = (head + 1) % BUFFER_SIZE;
    if (head == 0) {
        is_full = 1;
    }
}
void print_samples() {
    printf("Stored samples (oldest -> newest): ");

    int count = is_full ? BUFFER_SIZE : head;
    int start = is_full ? head : 0;

    for (int i = 0; i < count; i++) {
        int index = (start + i) % BUFFER_SIZE;
        printf("%d ", buffer[index]);
    }
    printf("\n");
}

int main() {
    int input;
    printf("Circular Data Logger (Size: %d)\n", BUFFER_SIZE);
    printf("Enter -1 to stop and print results.\n");

    while (1) {
        printf("Enter sensor value: ");
        if (scanf("%d", &input) != 1 || input == -1) break;
        insert_sample(input);
    }

    print_samples();

    return 0;
}
