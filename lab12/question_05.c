#include <stdio.h>

int main(){
    char sentence[200];
    char re_sentence[200];
    char re_indx=0;
    printf("Lütfen şifreli metin giriniz: ");
    if (fgets(sentence, sizeof(sentence), stdin) != NULL) {
        printf("Temizlenmiş Metin: ");
        for (int i=0 ; sentence[i] != '\0'; i++) {
            if (sentence[i]>='A' && sentence[i]<='Z') {
                re_sentence[re_indx++] = sentence[i];
                printf("%c",sentence[i]);
            }
        }
        printf("\nŞifreli metin: ");
        for (int i = re_indx-1; i>=0 ; i--) {
            char ch = sentence[i];
            if (ch == 'A') {
                printf("Z");
            }else {
                printf("%c",ch-1);
            }
        }
    }
    return 0;
}
