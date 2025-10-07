#include <stdio.h>
#include <unistd.h>

int main() {
    char ch;
    int i = 0;
    int yon = 1;
    int maxBosluk = 30;

    printf("Bir harf girin: ");
    scanf(" %c", &ch);

    while (1) {
        for (int j = 0; j < i; j++) {
            printf(" ");
        }

        printf("%c\n", ch);

        usleep(1000);

        if (i == maxBosluk)
            yon = -1;
        else if (i == 0)
            yon = 1;

        i += yon;
    }

    return 0;
}
