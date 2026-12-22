#include <stdio.h>

int main() {
    // Barcha o'zgaruvchilar funksiyaning boshida e'lon qilindi
    char *names[] = {"AQSh Dollari (USD)", "Yevro (EUR)", "Rossiya Rubli (RUB)", "Qozoq Tengesi (KZT)"};
    float rates[] = {12000.0, 13000.0, 130.0, 25.0};
    int n = 4;
    int lang_choice;
    int choice;
    int dir;
    int idx;
    int i;
    float amount;

    // Tilni tanlash qismi
    printf("========================================\n");
    printf("        TILNI TANLANG / SELECT LANGUAGE \n");
    printf("========================================\n");
    printf("1 - O'zbek tili\n");
    printf("Tanlovingiz (1): ");
    
    if (scanf("%d", &lang_choice) != 1) {
        while (getchar() != '\n');
    }
    while (getchar() != '\n'); // Buferni tozalash

    // Boshlang'ich kurslarni chiqarish
    printf("\n========================================\n");
    printf("       O'ZBEKISTON VALYUTA KONVERTERI     \n");
    printf("========================================\n");
    printf("Boshlang'ich kurslar:\n");
    for (i = 0; i < n; i++) {
        printf("1 %s = %.0f so'm\n", names[i], rates[i]);
    }

    while (1) {
        printf("\n----------------------------------------\n");
        printf("1 - Valyuta almashtirish\n");
        printf("0 - Amalni bekor qilish / Chiqish\n");
        printf("Tanlovingiz (1 yoki 0): ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Xato: Faqat raqam kiriting!\n");
            while (getchar() != '\n');
            continue;
        }
        while (getchar() != '\n'); // Buferni tozalash

        if (choice == 0) {
            printf("\nAmal bekor qilindi. Dastur yakunlandi. Xayr!\n");
            break;
        }

        if (choice == 1) {
            printf("\nYo'nalishni tanlang:\n");
            printf("1 - So'mdan valyutaga\n");
            printf("2 - Valyutadan so'mga\n");
            printf("Tanlovingiz (1 yoki 2): ");
            
            if (scanf("%d", &dir) != 1) {
                printf("Xato!\n");
                while (getchar() != '\n');
                continue;
            }
            while (getchar() != '\n');

            if (dir != 1 && dir != 2) {
                printf("Xato: Noto'g'ri yo'nalish tanlandi!\n");
                continue;
            }

            printf("\nValyutani tanlang (1-%d):\n", n);
            for (i = 0; i < n; i++) {
                printf("%d. %s\n", i + 1, names[i]);
            }
            printf("Raqam: ");
            
            if (scanf("%d", &idx) != 1) {
                printf("Xato!\n");
                while (getchar() != '\n');
                continue;
            }
            while (getchar() != '\n');

            idx--;
            if (idx < 0 || idx >= n) {
                printf("Xato: Noto'g'ri valyuta raqami!\n");
                continue;
            }

            printf("Miqdorni kiriting: ");
            if (scanf("%f", &amount) != 1) {
                printf("Xato!\n");
                while (getchar() != '\n');
                continue;
            }
            while (getchar() != '\n');

            if (amount < 0) {
                printf("Xato: Miqdor manfiy bo'lishi mumkin emas!\n");
                continue;
            }

            
            if (dir == 1) {
                printf("\n--- NATIJA ---\n");
                printf("%.2f so'm = %.2f %s\n", amount, amount / rates[idx], names[idx]);
            } else if (dir == 2) {
                printf("\n--- NATIJA ---\n");
                printf("%.2f %s = %.2f so'm\n", amount, amount * rates[idx], names[idx]);
            }
        } else {
            printf("Xato: Faqat 1 yoki 0 kiriting!\n");
        }
    }

    return 0;
}