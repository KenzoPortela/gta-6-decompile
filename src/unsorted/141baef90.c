#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141baef90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/145515410.h"

void sub_141baef90(struct s_141baef90_0 *a1, void *a2)
{
    void *v1, *v5, *v6, *v7, *v18, *v19;
    struct s_141baef90_34 *v2;
    uint32_t v3, v4, v10, v12, v22;
    uint16_t v8, v9, v11, v23, v24;
    struct s_141baef90_32 *v13;
    uint64_t v14, v15, v17, v21;
    bool v16;
    struct s_141baef90_33 *v20;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbf370;
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = (void *)v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(v5 + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + (uint64_t)v6 : 0);
        v8 = *(uint16_u *)(v7 + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(v7 + 10);
            *(uint16_u *)v1 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(v7 + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? (uint64_t)v6 + v4 * v8 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        sub_145515410(v2, v7);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v13 = *(ptr_u *)&g_14abbf370;
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == -2) break;
        v15 = v13->f0x20_64;
        v16 = v14 == v15;
        v13->f0x20_64 = v16 ? *(uint32_u *)(v13->f0x0_64 + v13->f0x8_32 * (uint32_t)v14) | (v14 & 0xffffffff00000000) : v15;
        if (v14 == v15) {
            v13->f0x10_32 = v13->f0x10_32 + 1;
            v17 = v13->f0x28_64 + ((uint32_t)v14 >> 3);
            *(uint8_t *)v17 = *(uint8_t *)v17 | (uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7));
            v18 = (void *)v13->f0x0_64;
            if (v18 == NULL) break;
            v19 = v18 + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v19);
            }
            sub_1450cb0c0(v19, (void *)a1 + 8, *(uint16_u *)a2);
            v20 = *(ptr_u *)&g_14abbf370;
            v21 = v20->f0x0_64;
            v22 = v20->f0x8_32;
            v23 = ((uint64_t)v19 - v21) / v22;
            v24 = *(uint16_u *)a2;
            if (v24 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v20->f0x28_64 + ((uint32_t)v24 >> 3)) >> ((uint32_t)v24 & 7)) & 1 ? v21 + v22 * v24 : 0) + 8) = v23;
            }
            *(uint16_u *)a2 = v23;
            a1->f0x0_16 = v23;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v14 = v16 ? v14 : v15;
    }
    __trap("bp");
}
