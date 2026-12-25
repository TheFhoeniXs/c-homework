#include <stdio.h>
#include <string.h>
int main(){
    char first[100];
    char second[100];
    int count= 0;
    int index = -1;
    int is_same = 1;
    int is_btstr = 0;
    printf("birinci string giriniz: ");
    scanf("%s",first);
    printf("ikinci string giriniz: ");
    scanf("%s",second);

    for (int i=0 ; first[i] != '\0'; i++) {
        for (int j=0 ; second[j] != '\0'; j++) {
            if ((first[i] == second[j]) && i == j) {
                if (index == -1) {
                    index = j;
                }
                count++;
                is_btstr = 1;
            }
            if(first[i] != second[i]){
                is_same = 0;
            }
        }
    }

    printf("birinci string: %s\n",first);
    printf("ikinci string: %s\n",second);
    printf("Eşleşen karakter sayısı : %d\n",count);
    printf("stringler aynı mı: %s\n",is_same? "Evet": "Hayır");
    printf("Alt string bulundu mu: %s\n",is_btstr? "Evet": "Hayır");
    printf("Başlangıç index: %d\n",index);
    printf("Benzerlik oranı: %.2f", ((double)count/(double)strlen(first))*100);
    return 0;
}
