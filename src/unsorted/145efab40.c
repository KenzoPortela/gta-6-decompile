#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efab40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_145efab40(struct s_145efab40_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v7, *v8;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    if (v1 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = v3 + v5;
            v7 = v2 + v5;
            *(uint32_u *)v7 = *(uint32_u *)v6;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v4 == 0) {
                *(uint64_u *)(v7 + 4) = 0;
            }
            *(uint64_u *)(v7 + 4) = *(uint64_u *)(v6 + 4);
            *(uint32_u *)(v7 + 12) = *(uint32_u *)(v6 + 12);
            v5 = v5 + 16;
        } while ((uint64_t)v6 + 16 != ((uint64_t)v1 << 4) + (uint64_t)v3);
    }
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | (v2 == v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = 10;
    return;
}
