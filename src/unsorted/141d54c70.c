#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d54c70.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/145e6db30.h"

void sub_141d54c70(struct s_141d54c70_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1, v2;

    if (sub_140d90cb0((void *)a1 + 816) == 0) {
        v1 = a1->f0x130_16;
        if (((uint8_t)v1 & 0x40) == 0) {
            a1->f0x130_16 = v1 | 0x40;
        }
    }
    sub_145e6db30(a1, a2, a3, a4);
    v2 = a1->f0x130_16;
    if (((uint8_t)v2 & 0x10) == 0) {
        a1->f0x130_16 = (uint32_t)v2 | 0x10;
    }
    return;
}
