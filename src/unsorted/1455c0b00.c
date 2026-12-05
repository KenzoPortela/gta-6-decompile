#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c0b00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_1455c0b00(struct s_1455c0b00_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (*(uint64_u *)(v4 + 8) != 0) {
                v5 = *(ptr_u *)v4;
                *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
            }
            v3 = v3 + 16;
            *(uint128_u *)v4 = 0;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 8;
    a1->f0x8_64 = 0;
    return;
}
