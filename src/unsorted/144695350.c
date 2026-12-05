#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144695350.h"
#include "unsorted/140215840.h"

void sub_144695350(struct s_144695350_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x130_64;
    if ((uint8_t)(((uint32_t)v1 >> 8) & 1) != a2) {
        a1->f0x130_64 = ((uint32_t)a2 << 8) | (v1 & 0xfffffffffffffeff);
    }
    return;
}
