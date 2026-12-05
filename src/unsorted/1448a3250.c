#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448a3250.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1456ade00.h"

void *sub_1448a3250(struct s_1448a3250_0 *a1, void *a2)
{
    void *v1, *v4, *v6, *v8, *v10;
    uint32_t v2;
    uint64_t v3, v5, v7, v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == a1->f0x0_32) {
        sub_1456ade00(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
        v4 = (void *)a1->f0x8_64;
    } else {
        v3 = v2;
        v4 = v1;
    }
    v5 = (uint64_t)(uint32_t)(((uint64_t)a2 - (uint64_t)v1) >> 1) << 1;
    v6 = v4 + v5;
    v7 = (uint64_t)(uint32_t)v3 << 1;
    v8 = v4 + v7;
    if (v4 != NULL) {
        *(uint16_u *)v8 = *(uint16_u *)(v4 + ((uint64_t)(uint32_t)(v3 - 1) << 1));
    }
    if ((uint64_t)v8 - 2 != (uint64_t)v6) {
        v9 = v7 - 2;
        do {
            v10 = v4 + v9;
            *(uint16_u *)v10 = *(uint16_u *)(v10 - 2);
            v9 = v9 - 2;
        } while (v5 != v9);
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v3 + 1;
    return v6;
}
