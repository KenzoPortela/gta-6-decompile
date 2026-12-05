#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418189b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void sub_1418189b0(struct s_1418189b0_0 *a1)
{
    void *v1, *v4, *v5, *v7;
    uint32_t v2;
    uint64_t v3, v6, v8;
    struct s_1452dfd90_0 *v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            v5 = v4 + 272;
            v6 = *(uint64_u *)v5;
            *(uint32_u *)(v4 + 268) = 0;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 264) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 236) = 0;
            v7 = v4 + 240;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 232) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 288;
        } while (((uint64_t)v2 << 5) + ((uint64_t)v2 << 8) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0xffffffff;
    if (a1->f0x40_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v9 = (struct s_1452dfd90_0 *)a1->f0x40_64;
        if (v9 != NULL) {
            sub_1452dfd90(v9, (void *)a1 + 64);
        }
        a1->f0x40_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x48_32 = 0;
    return;
}
