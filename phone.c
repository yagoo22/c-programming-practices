#include <stdio.h>
#include <stdlib.h>

#define MAX_ROWS 100
#define COLS 4 // 0:ID, 1:Type, 2:Qty, 3:Price

// Fonksiyon Prototipleri
int displayMenu();
void handleChoice(int choice, int data[MAX_ROWS][COLS], int *rowCount);
int inputData(int data[MAX_ROWS][COLS]);
void selectionSortByQty(int data[MAX_ROWS][COLS], int size);
void updateData(int data[MAX_ROWS][COLS], int size, int newQty, int storeId, int phoneType);
void getUpdateInputs(int data[MAX_ROWS][COLS], int size);
void bubbleSortStore(int data[MAX_ROWS][COLS], int size);
void findCheapest(int data[MAX_ROWS][COLS], int size);
void viewTotalQuantity(int data[MAX_ROWS][COLS], int size);

int main() {
    int inventory[MAX_ROWS][COLS];
    int rowCount = 0;
    int choice;

    printf("Welcome to ABC Mobile Phone\n");

    // Menü döngüsü
    do {
        choice = displayMenu();
        handleChoice(choice, inventory, &rowCount);
    } while (choice != 9);

    return 0;
}

// Menüyü gösteren ve seçim döndüren fonksiyon
int displayMenu() {
    int choice;
    printf("\n-----MENU-----\n");
    printf("1. Input phone data\n");
    printf("2. Order data based on phone quantity\n");
    printf("3. Update phone quantity for a store\n");
    printf("4. View ordered phone quantity of a store\n");
    printf("5. Find cheapest price of a phone type\n");
    printf("6. Compare two stores (Different types)\n");
    printf("7. Compare two stores (Common types)\n");
    printf("8. View total quantity of each phone type\n");
    printf("9. Quit\n");
    printf("Make your choice: ");
    scanf("%d", &choice);
    return choice;
}

// Seçime göre ilgili fonksiyonlarý çaðýran yönetim fonksiyonu
void handleChoice(int choice, int data[MAX_ROWS][COLS], int *rowCount) {
    switch (choice) {
        case 1:
            *rowCount = inputData(data);
            printf("Data is inputted!\n");
            break;
        case 2:
            selectionSortByQty(data, *rowCount);
            break;
        case 3:
            getUpdateInputs(data, *rowCount);
            break;
        case 4:
            bubbleSortStore(data, *rowCount);
            break;
        case 5:
            findCheapest(data, *rowCount);
            break;
        case 8:
            viewTotalQuantity(data, *rowCount);
            break;
        case 9:
            printf("Bye!\n");
            break;
        default:
            printf("Invalid choice!\n");
    }
}

// Veri giriþi fonksiyonu (Max 100 satýr)
int inputData(int data[MAX_ROWS][COLS]) {
    int n, i;
    printf("How many records to enter (Max 100): ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter StoreID, PhoneType, Qty, Price for record %d: ", i + 1);
        scanf("%d %d %d %d", &data[i][0], &data[i][1], &data[i][2], &data[i][3]);
    }
    return n;
}

// Selection Sort ile miktara göre sýralama
void selectionSortByQty(int data[MAX_ROWS][COLS], int size) {
    int i, j, min_idx, temp;
    for (i = 0; i < size - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < size; j++) {
            if (data[j][2] < data[min_idx][2])
                min_idx = j;
        }
        // Tüm satýrý (4 sütun) takas etmemiz lazým
        for (int k = 0; k < 4; k++) {
            temp = data[min_idx][k];
            data[min_idx][k] = data[i][k];
            data[i][k] = temp;
        }
    }
    printf("Sorted array based on phone quantity\n");
    printf("Store_id\tPhone_type\tQuantity\tPrice\n");
    for (i = 0; i < size; i++) {
        printf("%d\t\t%d\t\t%d\t\t%d\n", data[i][0], data[i][1], data[i][2], data[i][3]);
    }
}

// Veriyi güncelleyen temel fonksiyon
void updateData(int data[MAX_ROWS][COLS], int size, int newQty, int storeId, int phoneType) {
    for (int i = 0; i < size; i++) {
        if (data[i][0] == storeId && data[i][1] == phoneType) {
            data[i][2] = newQty;
            printf("Data updated!\n");
            return;
        }
    }
    printf("Store or Phone type not found!\n");
}

// Kullanýcýdan güncelleme bilgilerini alan aracý fonksiyon
void getUpdateInputs(int data[MAX_ROWS][COLS], int size) {
    int sid, type, qty;
    printf("Enter Store ID, Phone Type and New Quantity: ");
    scanf("%d %d %d", &sid, &type, &qty);
    updateData(data, size, qty, sid, type);
}

// Bubble Sort ile bir maðazanýn ürünlerini fiyat/miktar sýralý gösterme
void bubbleSortStore(int data[MAX_ROWS][COLS], int size) {
    int sid, i, j, temp;
    int storeData[MAX_ROWS][4], count = 0;

    printf("Enter Store ID: ");
    scanf("%d", &sid);

    // Ýlgili maðazanýn verilerini ayýkla
    for (i = 0; i < size; i++) {
        if (data[i][0] == sid) {
            for (int k = 0; k < 4; k++) storeData[count][k] = data[i][k];
            count++;
        }
    }

    // Bubble Sort (Miktara göre)
    for (i = 0; i < count - 1; i++) {
        for (j = 0; j < count - i - 1; j++) {
            if (storeData[j][2] > storeData[j + 1][2]) {
                for (int k = 0; k < 4; k++) {
                    temp = storeData[j][k];
                    storeData[j][k] = storeData[j + 1][k];
                    storeData[j + 1][k] = temp;
                }
            }
        }
    }

    printf("Sorted data for store %d:\n", sid);
    for (i = 0; i < count; i++) {
        printf("Type: %d, Qty: %d, Price: %d\n", storeData[i][1], storeData[i][2], storeData[i][3]);
    }
}

// Belirli bir telefon tipi için en ucuz maðazayý bulma
void findCheapest(int data[MAX_ROWS][COLS], int size) {
    int type, minPrice = 999999, storeId = -1;
    printf("Enter Phone Type (1, 2, 3, or 4): ");
    scanf("%d", &type);

    for (int i = 0; i < size; i++) {
        if (data[i][1] == type && data[i][3] < minPrice) {
            minPrice = data[i][3];
            storeId = data[i][0];
        }
    }

    if (storeId != -1)
        printf("Cheapest Store for type %d is: %d (Price: %d)\n", type, storeId, minPrice);
    else
        printf("Phone type not found!\n");
}

// Her telefon tipinin toplam miktarýný görme
void viewTotalQuantity(int data[MAX_ROWS][COLS], int size) {
    int totals[5] = {0}; // 1-4 tipleri için
    for (int i = 0; i < size; i++) {
        if (data[i][1] >= 1 && data[i][1] <= 4) {
            totals[data[i][1]] += data[i][2];
        }
    }
    for (int i = 1; i <= 4; i++) {
        printf("Total for Phone Type %d: %d\n", i, totals[i]);
    }
}
