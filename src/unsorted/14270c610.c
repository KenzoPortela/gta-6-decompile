#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14270c610.h"
#include "unsorted/14159bf20.h"

int8_t sub_14270c610(struct class_14625c640 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x112_8 & 0xbf) | (a2 << 6);
    a1->f0x112_8 = v1;
    return v1;
}
