#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413753c0.h"
#include "unsorted/1401edbd0.h"

int8_t sub_1413753c0(struct class_1467149b0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x112_8 & 0xdf) | (a2 << 5);
    a1->f0x112_8 = v1;
    return v1;
}
