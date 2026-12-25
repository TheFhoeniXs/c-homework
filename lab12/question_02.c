#include <stdio.h>
int found_index(const char[],int,char);

int main(){
    char sentence[100];
    char alph[26];
    int alph_count[26] ={0};
    int len = 0;
    int max=0;
    char max_char;
    // sıkıştırma verileri
    char comp_sentence[201]; // a1b1c1d1e1f1... gelirse diye önlem
    char bfr;
    int count = 1;
    int j = 0;

    printf("Lütfen yalnızca İngiliz alfabesinin küçük harflerini içeren bir cümle giriniz: ");
    
    if (fgets(sentence, sizeof(sentence), stdin) != NULL) {
        alph[0]= sentence[0];
        for(int i = 0; sentence[i] != '\0' && sentence[i] != '\n'; i++){
            char chars = sentence[i];
            int index = found_index(alph, len, chars);  
            if (index == -1) {
                alph[len] = chars;
                alph_count[len++] += 1;
            }else {
                alph_count[index]++;
            }
        }
        //SIKIŞTIRMA
        bfr = sentence[0];
        for (int i = 1;sentence[i] != '\0'; i++) {
            if (bfr == sentence[i]){
                count++;
            }else {
               comp_sentence[j++] = bfr;
               if(count >= 10){
                   comp_sentence[j++] = (char)((count / 10) + '0');
                   comp_sentence[j++] = (char)((count % 10) + '0');
               }
               comp_sentence[j++] = (char)(count + '0');
               count = 1;
            }
            bfr = sentence[i];
        }
        comp_sentence[j] = '\0';
    }
    // çıktılar
    max = alph_count[0];
    max_char = alph[0];
    printf("Giriş: %s\n",sentence);
    printf("Karakter Frekansı:\n");
    for (int i =0; i< len ; i++) {
        printf("%c : %d\n",alph[i],alph_count[i]);
        if (alph_count[i] > max) {
            max = alph_count[i];
            max_char = alph[i];
        }
    }
    printf("En fazla tekrar eden: %c\nTekrar sayısı: %d",max_char,max);
    printf("\nSıkıştırılmış metin: %s",comp_sentence);
    
    return 0;
}

int found_index(const char list[],int len, char found){
    for (int i=0 ; i < len; i++) {
        if (list[i] == found) {
            return i;
        }
    }
    return -1;
}
