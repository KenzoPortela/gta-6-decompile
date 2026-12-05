#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ac820.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/14179c3c0.h"
#include "unsorted/1432e87f0.h"
#include "unsorted/144d9a260.h"

int8_t sub_1417ac820(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_128[16];
    uint8_t local_118[256];

    *(ptr_u *)&local_128[8] = local_118;
    *(uint64_u *)local_128 = 64;
    sub_1417ac880(a1, local_128);
    v1 = *(uint32_u *)&local_128[4];
    *(uint32_u *)&local_128[4] = 0;
    v2 = *(uint64_u *)&local_128[8];
    if (((v2 == 0) | ((uint64_t)local_118 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    return v1 != 0;
}

void sub_1417ac880(uint64_t a1, uint64_t a2)
{
    struct s_1417ac880_32 *v1;
    uint32_t v2, v6, v13, v14;
    void *v3, *v4, *v9, *v10, *v16;
    uint64_t v5, v11, v12, v15;
    struct s_1417ac880_33 *v7;
    int32_t v8;

    v1 = *(ptr_u *)&g_14a922f30;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint64_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return;
            }
        }
    }
    if (v7 != NULL && v7->f0x19_8 == 1) {
        v16 = (void *)sub_144d9c140(4, 4);
        if (v16 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v16 = 0x6febc720;
        sub_1432e87f0(v7->f0x34_32, v7->f0x38_64, v16, 1, a2);
        sub_144d9c130(v16); return;
    }
    return;
}
