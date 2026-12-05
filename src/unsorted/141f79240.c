#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f79240.h"
#include "unsorted/140004430.h"
#include "unsorted/140051e80.h"
#include "unsorted/144d9dcb0.h"

void sub_141f79240(struct s_141f79240_0 *a1, uint16_t a2)
{
    struct s_141f79240_32 *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = (struct s_141f79240_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        v3 = (uint64_t)v1 + (v2 << 3) + 64;
        if (*(uint64_u *)v3 != 0) {
            *(uint64_u *)v3 = 0;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144d9dcb0(v1, a2, 0);
            *(uint16_u *)((void *)v1 + (v2 << 1) + 0x6200) = 0;
        }
    }
    return;
}
