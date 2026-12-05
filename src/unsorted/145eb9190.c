#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb9190.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140aebe50.h"
#include "unsorted/140be7770.h"
#include "unsorted/141331fb0.h"
#include "unsorted/144d9dab0.h"

void sub_145eb9190(struct s_145eb9190_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    v256_t v5, v6, v7, v8;

    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x50c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + (v2 << 1) + 1164) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x50c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    a1->f0x50c_32 = 0;
    v7 = *(v256_t *)&g_1461617c0;
    *(v256_u *)((void *)a1 + 1032) = v5;
    *(v256_u *)((void *)a1 + 1064) = v6;
    v8 = *(v256_t *)&g_1461617e0;
    *(v256_u *)((void *)a1 + 1096) = v7;
    *(v256_u *)((void *)a1 + 1128) = v8;
    a1->f0x488_16 = 64;
    sub_144d9dab0(&g_14ab7f9a0); return;
}
