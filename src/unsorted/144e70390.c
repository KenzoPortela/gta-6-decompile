#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e70390.h"
#include "unsorted/140003fc0.h"

void sub_144e70390(struct s_144e70390_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    if (a2 == -1) {
        v1 = 0xffffffff;
    } else {
        a1->f0x4_32 = a2 & 0xe0000000;
        v1 = a2 & 0x9fffffff;
    }
    a1->f0x0_32 = v1;
    a1->f0x8_64 = (uint64_t)a3;
    return;
}
