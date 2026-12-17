#include <stdio.h>

struct hotel
{
    char name[30];
    int id;
    int rating;
    char city[20];
    int price;
};

int main(void)

{
    struct hotel a = {"BakuHotel", 7272, 5, "Baku", 300};
    printf("%s, %d", a.city, a.price);
}