#include <stdio.h>

void sapXep(int *mang, int kichThuoc) {
    for (int i = 0; i < kichThuoc - 1; i++) {
        for (int j = 0; j < kichThuoc - i - 1; j++) {
            if (mang[j] > mang[j + 1]) {
                int temp = mang[j];
                mang[j] = mang[j + 1];
                mang[j + 1] = temp;
            }
        }
    }
}

void inMang(int *mang, int kichThuoc) {
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }
}

int main() {
    int mang[] = {5, 1, 9, 3, 7};
    int kichThuoc = 5;

    sapXep(mang, kichThuoc);

    inMang(mang, kichThuoc);

    return 0;
}

