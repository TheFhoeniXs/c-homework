
#include <stdio.h>
#include <string.h>

int word(const char[], const char[]);
int found_index(const char[][151], int, const char[]);
int compare(const char[], const char[]);

int main() {
    char sentence[151];
    char list[150][151];
    char unique[150][151];

    int unique_count = 0;
    int freq[150] = {0};
    int index = 0;
    int sub_index = 0;

    printf("Lutfen bir cumle giriniz: ");

    if (fgets(sentence, sizeof(sentence), stdin) != NULL) {

        for (int i = 0; sentence[i] != '\0' && sentence[i] != '\n'; i++) {

            if (sentence[i] >= 'A' && sentence[i] <= 'Z') {
                sentence[i] += 32;
            }

            if (sentence[i] != ' ') {
                list[index][sub_index++] = sentence[i];
            }
            else {
                list[index++][sub_index] = '\0';
                sub_index = 0;
            }
        }

        list[index][sub_index] = '\0';

        int total_words = index + 1;

        for (int i = 0; i < total_words; i++) {

            int a = found_index(unique, unique_count, list[i]);

            if (a != -1) {
                freq[a]++;
            }
            else {
                int k = 0;

                while (list[i][k] != '\0') {
                    unique[unique_count][k] = list[i][k];
                    k++;
                }

                unique[unique_count][k] = '\0';

                freq[unique_count] = 1;
                unique_count++;
            }
        }

        for (int i = 0; i < unique_count - 1; i++) {
            for (int j = 0; j < unique_count - i - 1; j++) {

                if (compare(unique[j], unique[j + 1]) > 0) {

                    char temp[151];
                    int temp_freq;

                    int k = 0;

                    while (unique[j][k] != '\0') {
                        temp[k] = unique[j][k];
                        k++;
                    }
                    temp[k] = '\0';

                    k = 0;
                    while (unique[j + 1][k] != '\0') {
                        unique[j][k] = unique[j + 1][k];
                        k++;
                    }
                    unique[j][k] = '\0';

                    k = 0;
                    while (temp[k] != '\0') {
                        unique[j + 1][k] = temp[k];
                        k++;
                    }
                    unique[j + 1][k] = '\0';

                    temp_freq = freq[j];
                    freq[j] = freq[j + 1];
                    freq[j + 1] = temp_freq;
                }
            }
        }

        int max_index = 0;

        for (int i = 1; i < unique_count; i++) {
            if (freq[i] > freq[max_index]) {
                max_index = i;
            }
        }

        printf("\nToplam Kelime Sayisi   : %d", total_words);
        printf("\nFarkli Kelime Sayisi   : %d", unique_count);

        printf("\n\nAlfabetik Kelime Listesi:\n");

        for (int i = 0; i < unique_count; i++) {
            printf("%-10s: %d\n", unique[i], freq[i]);
        }

        printf("\nEn Sik Kullanilan Kelime : %s", unique[max_index]);
        printf("\nTekrar Sayisi            : %d\n", freq[max_index]);
    }

    return 0;
}

int word(const char a[], const char b[]) {

    if (strlen(a) != strlen(b)) {
        return -1;
    }

    for (int i = 0; a[i] != '\0'; i++) {
        if (a[i] != b[i]) {
            return -1;
        }
    }

    return 1;
}

int found_index(const char unique[][151], int len, const char found[]) {

    for (int i = 0; i < len; i++) {
        if (word(unique[i], found) == 1) {
            return i;
        }
    }

    return -1;
}

int compare(const char a[], const char b[]) {

    int i = 0;

    while (a[i] != '\0' && b[i] != '\0') {

        if (a[i] != b[i]) {
            return a[i] - b[i];
        }

        i++;
    }

    return a[i] - b[i];
}
