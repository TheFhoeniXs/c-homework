#include <stdio.h>



int main(){
    char sentence[200];
    char new_sentence[200];
    int space_flag = 0;
    int j = 0;

    int word_count = 0;
    int temp_start = 0;
    int long_word_start = 0;
    int len = 0;

    printf("lütfen bir cümle giriniz: ");
    if(fgets(sentence, sizeof(sentence), stdin) != NULL){
        for (int i = 0; sentence[i] != '\0'; i++) {
            if (sentence[i]>='A' && sentence[i] <= 'Z') {
                sentence[i] +=32;
            }
            if (sentence[i] >='a' && sentence[i]<='z') {
                new_sentence[j++] = sentence[i];
                space_flag = 0;
            
            }else if (sentence[i] == ' ') {
                if(j > 0 && space_flag == 0){
                    new_sentence[j++] = ' ';
                    space_flag = 1;
                }
            
            }
        }
    }
    if (j>0 && new_sentence[j-1] == ' ') {j--;}
    new_sentence[j] = '\0';


    for (int i = 0 ;i<= j ; i++) {
        if (new_sentence[i] == ' ' || new_sentence[i] == '\0') {
            word_count++;
            if ((i - temp_start) > len) {
                len = i -temp_start;
                long_word_start = temp_start;
            }
            temp_start = i+1;
        
        }
    }

    printf("\nGiriş: %s",sentence);
    printf("Temizlenmiş Metin: %s\n",new_sentence);
    printf("Kelime Sayısı: %d\n",word_count);
    printf("En uzun kelime: ");
    for (int i =0; i< len; i++) {
        printf("%c",new_sentence[long_word_start + i]);}
    printf("\nKelime Uzunluğu: %d",len);
    
    
    return 0;
}

