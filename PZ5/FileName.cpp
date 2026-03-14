/*#include <stdio.h>

int main() {
    FILE* fin;
    FILE* fout;
    float a, b, alpha;

    fopen_s(&fin, "Paralelogram.txt", "r");
    fopen_s(&fout, "Rezultat.txt", "w");

    if (fin == NULL || fout == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    while (fscanf_s(fin, "%f %f %f", &a, &b, &alpha) == 3) {
        if (a == b && alpha == 90) {
            fprintf(fout, "%.2f %.2f %.2f\n", a, b, alpha);
        }
    }

    fclose(fin);
    fclose(fout);

    printf("Read file Rezultat.txt\n");

    return 0;
}*/


/*#include <stdio.h>
#include <math.h>

int main() {
    FILE* fin;
    float x, y, z, R;

    fopen_s(&fin, "points.txt", "r");

    if (fin == NULL) {
        printf("Error\n");
        return 1;
    }

    while (fscanf_s(fin, "%f %f %f", &x, &y, &z) == 3) 
    {
        R = sqrt(x * x + y * y + z * z);

        printf("Point: (%.2f %.2f %.2f)\n", x, y, z);
        printf("Distance to origin: %.2f\n\n", R);
    }

    fclose(fin);

    return 0;
}*/


/*#include <stdio.h>
int main() 
{
    FILE* fin;
    char author[50];
    char title[100];
    int year;
    fopen_s(&fin, "Bibl.txt", "r");
    if (fin == NULL) 
    {
        printf("Error\n");
        return 1;
    }
    printf("Books since 1960 year:\n\n");
    while (fscanf_s(fin, "%s %s %d", author, 50, title, 100, &year) == 3) 
    {
        if (year >= 1960) {
            printf("Author: %s\n", author);
            printf("Title: %s\n", title);
            printf("Year: %d\n\n", year);
        }
    }
    fclose(fin);
    return 0;
}*/