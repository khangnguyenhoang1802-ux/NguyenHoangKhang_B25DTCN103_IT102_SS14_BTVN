#include <stdio.h>
#include <stdbool.h>
const int CAP = 100;

int readInt(const char *prompt){
    int x;
    printf("%s", prompt);
    while(scanf("%d", &x) != 1){
        while(getchar() != '\n');
        printf("Nhap sai! Hay nhap lai: ");
    }
    return x;
}

bool isSortedAsc(const int a[], int n){
	int i;
    for (i = 1; i < n; ++i){
        if (a[i] < a[i-1]){ 
        	return false;
		}
    }
    return true;
}

void inputArray(int a[], int *n, int cap) {
	int i;
    int m = readInt("Nhap so phan tu can nhap (0..100): ");
    if(m < 0){
    	m = 0;
	} 
    if(m > cap){
    	m = cap;
	} 
    for(i = 0; i < m; ++i){
        char pr[64];
        sprintf(pr, "a[%d] = ", i);
        a[i] = readInt(pr);
    }
    *n = m;
    printf("-> Da nhap %d phan tu.\n", *n);
}

void printArray(const int a[], int n){
	int i;
    if(n == 0){
		printf("(mang rong)\n"); 
		return;
	}
    printf("Mang dang quan ly (%d phan tu):\n", n);
    for(i = 0; i < n; ++i){
    	printf("%d ", a[i]);
	}
    printf("\n");
}

void insertAt(int a[], int *n, int pos, int value, int cap){
	int i;
    if(*n >= cap){ 
		printf("Mang day, khong the chen!\n"); 
		return; 
	}
    if(pos < 0){
    	pos = 0;
	}
    if(pos > *n){
    	pos = *n;
	}
    for(i = *n; i > pos; --i){
    	a[i] = a[i-1];
	}
    a[pos] = value;
    (*n)++;
    printf("-> Da chen %d tai vi tri %d.\n", value, pos);
}

void updateAt(int a[], int n, int pos, int value){
    if(pos < 0 || pos >= n){ 
		printf("Vi tri khong hop le!\n"); 
		return; 
	}
    int old = a[pos];
    a[pos] = value;
    printf("-> Cap nhat a[%d]: %d -> %d\n", pos, old, value);
}

void deleteAt(int a[], int *n, int pos){
	int i;
    if(pos < 0 || pos >= *n){ 
		printf("Vi tri khong hop le!\n"); 
		return; 
	}
    for(i = pos; i < *n - 1; ++i){
    	a[i] = a[i+1];
	}
    (*n)--;
    printf("-> Da xoa phan tu tai vi tri %d.\n", pos);
}

void sortDesc(int a[], int n){
	int i, j;
    for(i = 0; i < n-1; ++i){
        for(j = i+1; j < n; ++j){
            if(a[i] < a[j]){ 
				int t=a[i]; 
				a[i]=a[j]; 
				a[j]=t; 
			}
        }    
    }        
    printf("-> Da sap xep giam dan.\n");
}

void sortAsc(int a[], int n){
	int i, j;
    for(i = 0; i < n-1; ++i){
        for(j = i+1; j < n; ++j){
            if(a[i] > a[j]){ 
				int t=a[i];
				a[i]=a[j]; 
				a[j]=t; 
			}
        }    
    }        
    printf("-> Da sap xep tang dan.\n");
}

void linearSearch(const int a[], int n, int x){
	int i;
    bool found = false;
    printf("Cac vi tri co gia tri %d: ", x);
    for(i = 0; i < n; ++i){
        if(a[i] == x){ 
			printf("%d ", i); 
			found = true; 
		}
    }    
    if(!found){
		printf("(khong co)");
	}
    printf("\n");
}

int binarySearchFirst(const int a[], int n, int x){
    int l = 0, r = n - 1, ans = -1;
    while(l <= r){
        int m = (l + r)/2;
        if(a[m] == x){ 
			ans = m; 
			r = m - 1; 
		}
        else if(a[m] < x){
			l = m + 1;
		}
        else{ 
			r = m - 1;
		}
    }
    return ans;
}
void binarySearchAll(const int a[], int n, int x){
	int i;
    if(!isSortedAsc(a, n)){
        printf("Mang chua sap xep tang dan. Hay sap xep tang dan truoc!\n");
        return;
    }
    int first = binarySearchFirst(a, n, x);
    if(first == -1){ 
		printf("Khong tim thay %d.\n", x); 
		return; 
	}
    int last = first;
    while(last + 1 < n && a[last + 1] == x){
		last++;
	}
    printf("Tim thay %d tai cac vi tri: ", x);
    for(i = first; i <= last; ++i){
    	printf("%d ", i);
	}
    printf("\n");
}

void showMenu(void){
    printf("\n========== MENU ==========\n");
    printf("1. Nhap so phan tu va gia tri cac phan tu\n");
    printf("2. In ra gia tri cac phan tu dang quan ly\n");
    printf("3. Them 1 phan tu vao vi tri chi dinh\n");
    printf("4. Sua 1 phan tu o vi tri chi dinh\n");
    printf("5. Xoa 1 phan tu o vi tri chi dinh\n");
    printf("6. Sap xep cac phan tu (a. Giam dan | b. Tang dan)\n");
    printf("7. Tim kiem phan tu (a. Tuyen tinh | b. Nhi phan)\n");
    printf("8. Thoat\n");
    printf("==========================\n");
}

int main(void){
    int a[100];
    int n = 0;

    while(1){
        showMenu();
        int ch = readInt("Chon chuc nang: ");

        if(ch == 1){
            inputArray(a, &n, CAP);
        }else if(ch == 2){
            printArray(a, n);
        }else if(ch == 3){
            int pos = readInt("Nhap vi tri chen: ");
            int val = readInt("Nhap gia tri chen: ");
            insertAt(a, &n, pos, val, CAP);
        }else if(ch == 4){
            int pos = readInt("Nhap vi tri sua: ");
            int val = readInt("Nhap gia tri moi: ");
            updateAt(a, n, pos, val);
        }else if (ch == 5){
            int pos = readInt("Nhap vi tri xoa: ");
            deleteAt(a, &n, pos);
        }else if(ch == 6){
            printf("  a) Giam dan\n  b) Tang dan\n");
            char c; 
			printf("Chon (a/b): ");
            while(getchar() != '\n');
            c = getchar();
            if(c == 'a' || c == 'A'){
				sortDesc(a, n);
			}
            else if(c == 'b' || c == 'B'){
				sortAsc(a, n);
			}
            else{
				printf("Lua chon khong hop le!\n");
			}
        }else if(ch == 7){
            printf("  a) Tim kiem tuyen tinh\n  b) Tim kiem nhi phan\n");
            char c; 
			printf("Chon (a/b): ");
            while (getchar() != '\n');
            c = getchar();
            int x = readInt("Nhap gia tri can tim: ");
            if(c == 'a' || c == 'A'){
				linearSearch(a, n, x);
			}
            else if(c == 'b' || c == 'B'){
				binarySearchAll(a, n, x);
			}
            else{
				printf("Lua chon khong hop le!\n");
			}
        }else if(ch == 8){
            printf("Tam biet!\n");
            break;
        }else{
            printf("Khong co chuc nang nay (1..8)!\n");
        }
    }
    
    return 0;
}

