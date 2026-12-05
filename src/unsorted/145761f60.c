#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145761f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1403099a0.h"
#include "unsorted/1411c5d30.h"
#include "unsorted/1411c6040.h"
#include "unsorted/141483130.h"
#include "unsorted/14199c040.h"
#include "unsorted/14199c0b0.h"
#include "unsorted/143ddbf30.h"
#include "unsorted/143ddbf90.h"
#include "unsorted/1457f3760.h"

void *sub_145761f60(struct s_145761f60_0 *a1, struct s_145761f60_1 *a2, float a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v8;
    int32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v10;
    struct s_145761f60_33 *v7;
    struct s_145761f60_35 *v9;
    struct s_145761f60_32 *v11;
    uint8_t local_60[8];

    v1 = a5;
    v2 = a1->f0x244_32;
    if (*(uint8_t *)&g_14a9450db == 0) {
        if (*(uint64_u *)&g_1499fece8 == (uint64_t)a1) {
            return NULL;
        }
        if (*(uint64_u *)&g_1499fecf0 == (uint64_t)a1) {
            return NULL;
        }
    }
    v3 = (void *)a1 + 576;
    if (v2 > 0) {
        v4 = ((uint64_t)(uint32_t)v2 << 3) - 8;
        v5 = 0;
        v6 = 1;
        for (;;) {
            v7 = *(ptr_u *)(a1->f0x248_64 + v4);
            if (v7 == NULL || *(uint32_u *)(v7->f0x10_64 + 8) != a2->f0x8_32) {
                v8 = v5;
            } else {
                if ((((uint32_t)v5 == 0) & (v1 != 0)) == 1) {
                    v9 = (struct s_145761f60_35 *)v7->f0x18_64;
                    *(ptr_u *)local_60 = v7;
                    v10 = sub_1411c6040(v9->f0x20_32);
                    v7 = *(ptr_u *)local_60;
                    if ((uint32_t)v10 < v7->f0x28_32 + v1) {
                        return NULL;
                    }
                }
                *(uint32_u *)local_60 = v5 + 1;
                if ((int32_t)v5 >= (a4 > 1 ? a4 : 1) - 1) {
                    sub_1457f3760(v7, a1->f0x248_64 + v4);
                    sub_14199c040(v3, a1->f0x248_64 + v4);
                }
                v8 = *(uint32_u *)local_60;
            }
            if ((uint32_t)v2 + v6 - 1 < 2) break;
            v4 = v4 - 8;
            v5 = v8;
            v6 = v6 - 1;
        }
    }
    v11 = (struct s_145761f60_32 *)sub_1411c5f00(a2, 0xd7946dab);
    if (v11 == NULL) {
        return NULL;
    }
    v11->f0x30_32 = as_u32(a3);
    sub_14199c0b0(sub_1457620f0(v3), v11);
    return (void *)v11;
}

void *sub_1457620f0(struct s_1457620f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_141483130(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 3);
    if (v3 != NULL) {
        *(uint64_u *)v4 = 0;
    }
    return v4;
}
