#include <stdio.h>

typedef struct{
    int nim;
    char nama[50];
    int nilai;
} Mahasiswa;

#define MaxN 100


int main(){

    int n;
    int i;
    Mahasiswa Mh[MaxN + 1];
    int found = 0;
    int searchNilai;
   
    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        printf("Masukkan NIM mahasiswa ke-%d: ", i);
        scanf(" %d", &Mh[i].nim);
        printf("Masukkan nama mahasiswa ke-%d: ", i);
        scanf(" %49s[^\n]", Mh[i].nama);
        printf("Masukkan nilai mahasiswa ke-%d: ", i);
        scanf(" %d", &Mh[i].nilai);
    }

    printf("Masukkan Nilai yang ingin dicari: ");
    scanf("%d", &searchNilai);

    for(i = 1; i <= n; i++){
        if(Mh[i].nilai == searchNilai){
            printf("Data Mahasiswa ke-%d:\n", i);
            printf("NIM: %d\n", Mh[i].nim);
            printf("Nama: %s\n", Mh[i].nama);
            printf("Nilai: %d\n", Mh[i].nilai);
            found = 1;
        }
    }

    if(!found){
        printf("Data mahasiswa tidak ditemukan.\n");
    }

    return 0;
}