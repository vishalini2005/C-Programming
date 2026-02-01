#include <stdio.h>
#include <conio.h>
void main()
{
    struct animal
    {
        char name[30];
        int type;
    };
    struct animal a = {"OCELOT", 3};
    int t1, t2, typ1, typ2;
    t1 = a.type >> 3;   /* checking the bit after shifting */
    typ1 = t1 & 2;
    t2 = t1 << 3;
    typ2 = t2 & 16;     /* checking another bit after shifting */
    /* checking if ocelot is carnivore or herbivore */
    if (typ1 == 1)
        printf("\n\nOCELOT is carnivore\n");
    if (typ1 == 2)
        printf("\n\nOCELOT is feline\n");
    if (typ1 == 4)
        printf("\n\nOCELOT is catcean\n");
    if (typ1 == 8)
        printf("\n\nOCELOT is marsupian\n");
    /* checking if ocelot is carnivore or herbivore */
    if (typ2 != 0)
        printf("\n\nOCELOT is carnivore\n");
    if (typ2 == 0)
        printf("\n\nOCELOT is herbivore\n");
    getch();
}