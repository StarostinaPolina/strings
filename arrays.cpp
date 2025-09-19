#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include <stdlib.h>

#define SIZE_X 5
#define SIZE_Y 10
#define SIZE_TR 6
#define SIZE_TR_LINEAR (2 + (SIZE_TR - 1))*SIZE_TR/2

struct Element {
    int x, y;
    int el;
};

void init_quad_arr(int * arr_int, const int size_y, const int size_x);
void print_quad_arr(const int * arr_int, const int size_y, const int size_x);
struct Element max_quad_arr(const int * arr_int, const int size_y, const int size_x);

void init_triangle_arr(int arr_int[], const int size);
void print_triangle_arr(int arr_int[], const int size);

void init_element_triangle(int arr_int[], const int y, const int x, const int value);

struct Element max_triangle_arr(int arr_int[], const int size);
void user_init_triangle_arr(int arr_int[], const int size);



int main(void) {

    struct Element max {
        -1, -1, -1
    };

    int arr_int[SIZE_X][SIZE_Y];
    int tr_arr[SIZE_TR_LINEAR];

    init_quad_arr((int *) arr_int, SIZE_Y, SIZE_X);

    arr_int[2][3] = 100;

    print_quad_arr((int *) arr_int, SIZE_Y, SIZE_X);

    max = max_quad_arr( (int *) arr_int, SIZE_Y, SIZE_X);

    printf("\nmax = [%d][%d] = %d\n\n", max.y,  max.x, max.el);

    init_triangle_arr(tr_arr, SIZE_TR);

    init_element_triangle(tr_arr, 3, 1, 200);

    print_triangle_arr(tr_arr, SIZE_TR);

    user_init_triangle_arr(tr_arr, SIZE_TR);
    

    max = {-1, -1, -1};
    max = max_triangle_arr(tr_arr, SIZE_TR);

    printf("\nmax = [%d][%d] = %d\n\n", max.y, max.x, max.el);
    
    return 0;
}


void init_quad_arr(int arr_int[], const int size_y, const int size_x) {

    for (int j = 0; (j < size_y); j++) {

        for (int i = 0; (i < size_x); i++) {

            arr_int[j*size_x + i] = j;
        }
    }
} 

void print_quad_arr(const int * arr_int, const int size_y, const int size_x) {

    for (int j = 0; (j < size_y); j++) {
        for (int i = 0; (i < size_x); i++) {
            printf("[%d][%d] = %-10d", j, i, arr_int[j*size_x + i]);
            
        }
        printf("\n");
    }
}


struct Element max_quad_arr(const int * arr_int, const int size_y, const int size_x) {

    struct Element max = {0, 0, 0};
    max.el = arr_int[0];


    for (int j = 0; (j < size_y); j++) {
        
        for (int i = 0; (i < size_x); i++) {

            if (arr_int[j*size_x + i] > max.el) {

                max.el = arr_int[j*size_x + i];
                max.x = i;
                max.y = j;
            };
        }
    }
    return max;
}


void init_triangle_arr(int arr_int[], const int size) {

    int shift = 0;
    for (int j = 0; (j < size); j++) {

        for (int i = 0; (i <= j); i++, shift++) {

            arr_int[shift] = j;
        }
    }
} 

void user_init_triangle_arr(int arr_int[], const int size) {

    int shift = 0;
    for (int j = 0; (j < size); j++) {

        for (int i = 0; (i <= j); i++, shift++) {

            scanf("%d", arr_int + shift);
        }
    }
} 

void print_triangle_arr(int arr_int[], const int size) {

    int shift = 0;
    for (int j = 0; (j < size); j++) {

        for (int i = 0; (i <= j); i++, shift++) {
            
            printf("[%d][%d] = %-10d", j, i, arr_int[shift]);
        }
        printf("\n");
    }
} 

struct Element max_triangle_arr(int arr_int[], const int size) {

    struct Element max = {0, 0, 0};
    max.el = arr_int[0];

    int shift = 0;
    for (int j = 0; (j < size); j++) {

        for (int i = 0; (i <= j); i++, shift++) {

            printf("[%d][%d] = %-10d", j, i, arr_int[shift]);
            
            if (arr_int[shift] > max.el) {

                max.el = arr_int[shift];
                max.x = i;
                max.y = j;
            }
        }
        printf("\n");
    }
    return max;
} 

void init_element_triangle(int arr_int[], const int y, const int x, const int value) {

    arr_int[(2 + (y - 1))*y/2 + x] = value;
}