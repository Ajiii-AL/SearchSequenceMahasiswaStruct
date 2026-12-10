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
    int searchNim;
   
    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        printf("Masukkan NIM mahasiswa ke-%d: ", i);
        scanf("%d", &Mh[i].nim);
        printf("Masukkan nama mahasiswa ke-%d: ", i);
        scanf("%49s", Mh[i].nama);
        printf("Masukkan nilai mahasiswa ke-%d: ", i);
        scanf("%d", &Mh[i].nilai);
    }

    printf("Masukkan NIM yang ingin dicari: ");
    scanf("%d", &searchNim);

    for(i = 1; i <= n; i++){
        if(Mh[i].nim == searchNim){
            printf("Data Mahasiswa ke-%d:\n", i);
            printf("Data mahasiswa ditemukan:\n");
            printf("NIM: %d\n", Mh[i].nim);
            printf("Nama: %s\n", Mh[i].nama);
            printf("Nilai: %d\n", Mh[i].nilai);
            found = 1;
        }
    }


    return 0;
}