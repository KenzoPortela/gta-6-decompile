#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144695320.h"
#include "unsorted/140a34c60.h"

void sub_144695320(struct class_14665cbc0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x130_64;
    if ((uint8_t)((int8_t)v1 < 0) != a2) {
        a1->f0x130_64 = ((uint32_t)a2 << 7) | (v1 & 0xffffffffffffff7f);
    }
    return;
}
