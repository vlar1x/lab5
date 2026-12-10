
#include <stdio.h>

int main() {
    int i, n, p, x, value;
    int first, last, pos, ok;
    int minVal, maxVal, minPos, maxPos;
    int prevInt, curInt;
    long long sum;
    double prev, cur;

    // Variant 81
    printf("Task 1\n");
    printf("Enter 15 natural numbers:\n");

    scanf("%d", &prevInt);
    first = 0;

    for (i = 2; i <= 15; i++) {
        scanf("%d", &curInt);

        if (curInt == prevInt && first == 0) {
            printf("First equal pair: positions %d and %d\n", i - 1, i);
            first = 1;
        }

        prevInt = curInt;
    }

    if (first == 0) {
        printf("No equal adjacent numbers.\n");
    }

    // Variant 88
    printf("\nTask 2\n");
    printf("Enter number of teams:\n");
    scanf("%d", &n);

    printf("Enter points of the teams:\n");
    scanf("%d", &prevInt);
    ok = 1;

    for (i = 2; i <= n; i++) {
        scanf("%d", &curInt);

        if (curInt > prevInt) {
            ok = 0;
        }

        prevInt = curInt;
    }

    if (ok == 1) {
        printf("Teams are in championship order.\n");
    } else {
        printf("Teams are not in championship order.\n");
    }

    // Variant 107
    printf("\nTask 3\n");
    printf("Enter number of elements (at least 9):\n");
    scanf("%d", &n);

    printf("Enter number to insert at position 10:\n");
    scanf("%d", &x);

    printf("Enter array elements:\n");
    printf("New sequence: ");

    for (i = 1; i <= n; i++) {
        scanf("%d", &value);
        printf("%d ", value);

        if (i == 9) {
            printf("%d ", x);
        }
    }

    printf("\n");

    // Variant 144
    printf("\nTask 4\n");
    printf("Enter number of elements:\n");
    scanf("%d", &n);

    printf("Enter elements:\n");
    scanf("%d", &value);

    minVal = value;
    maxVal = value;
    minPos = 1;
    maxPos = 1;

    for (i = 2; i <= n; i++) {
        scanf("%d", &value);

        if (value < minVal) {
            minVal = value;
            minPos = i;
        }

        if (value > maxVal) {
            maxVal = value;
            maxPos = i;
        }
    }

    if (minPos < maxPos) {
        first = minPos;
        last = maxPos;
    } else {
        first = maxPos;
        last = minPos;
    }

    printf("Enter the same elements again:\n");

    sum = 0;

    for (i = 1; i <= n; i++) {
        scanf("%d", &value);

        if (i >= first && i <= last) {
            sum += value;
        }
    }

    printf("Sum between minimum and maximum: %lld\n", sum);

    // Variant 205
    printf("\nTask 5\n");
    printf("Enter number of elements:\n");
    scanf("%d", &n);

    printf("Enter p:\n");
    scanf("%d", &p);

    first = 0;
    last = -1;
    ok = 1;

    printf("Elements before the first p: ");

    for (i = 0; i < n; i++) {
        scanf("%d", &value);

        if (value == p && first == 0) {
            first = 1;
            ok = 0;
        }

        if (ok == 1) {
            printf("%d ", value);
        }

        if (value % 10 == 7 || value % 10 == -7) {
            last = i;
        }
    }

    if (first == 0) {
        printf("(p was not found)");
    }

    printf("\n");

    if (last == -1) {
        printf("No elements end in 7.\n");
    } else {
        printf("Enter the same elements again:\n");

        printf("Elements after the last number ending in 7: ");

        for (i = 0; i < n; i++) {
            scanf("%d", &value);

            if (i > last) {
                printf("%d ", value);
            }
        }

        printf("\n");
    }

    // Variant 86
    printf("\nTask 6\n");
    printf("Enter numbers (10000 ends the sequence):\n");

    scanf("%lf", &prev);
    pos = 1;
    first = 0;
    ok = 1;

    while (prev != 10000) {
        scanf("%lf", &cur);
        pos++;

        if (cur < prev && first == 0) {
            first = pos;
            ok = 0;
        }

        prev = cur;
    }

    if (ok == 1) {
        printf("Sequence is increasing.\n");
    } else {
        printf("First violation at position %d.\n", first);
    }

    return 0;
}
