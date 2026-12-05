#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143076480.h"
#include "unsorted/1401f16c0.h"

void sub_143076480(struct s_143076480_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x518_64;
    if ((uint8_t)(((uint32_t)v1 >> 30) & 1) != a2) {
        a1->f0x518_64 = ((uint32_t)a2 << 30) | (v1 & 0xffffffffbfffffff);
    }
    return;
}
