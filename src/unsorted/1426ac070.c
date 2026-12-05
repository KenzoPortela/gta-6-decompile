#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ac070.h"
#include "unsorted/141331c80.h"

void sub_1426ac070(struct s_1426ac070_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0xa0c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + (v2 << 1) + 2316) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0xa0c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615b500;
    v6 = *(v256_t *)&g_14615b520;
    a1->f0xa0c_32 = 0;
    a1->f0x808_16 = 0;
    v7 = *(v256_t *)&g_14615e320;
    *(v256_u *)((void *)a1 + 2058) = v5;
    *(v256_u *)((void *)a1 + 2090) = v6;
    v8 = *(v256_t *)&g_14615e340;
    *(v256_u *)((void *)a1 + 2122) = v7;
    v9 = *(v256_t *)&g_146161740;
    *(v256_u *)((void *)a1 + 2154) = v8;
    v10 = *(v256_t *)&g_146161760;
    *(v256_u *)((void *)a1 + 2186) = v9;
    v11 = *(v256_t *)&g_146161780;
    *(v256_u *)((void *)a1 + 2218) = v10;
    v12 = *(v256_t *)&g_1461617a0;
    *(v256_u *)((void *)a1 + 2250) = v11;
    *(v256_u *)((void *)a1 + 2282) = v12;
    return;
}
