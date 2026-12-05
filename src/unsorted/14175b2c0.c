#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175b2c0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/140034db0.h"
#include "unsorted/140051f40.h"
#include "unsorted/140052c00.h"
#include "unsorted/14130cf20.h"
#include "unsorted/1414d23f0.h"
#include "unsorted/14175b490.h"
#include "unsorted/144d9fa40.h"

void sub_14175b2c0(uint32_t a1, struct s_14175b2c0_1 *a2)
{
    uint64_t v1, v2, v15, v23;
    void *v3, *v14, *v17;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14175b2c0_32 *v11;
    struct s_1414d3680_1 *v12;
    uint32_t v13, v16, v22, v26;
    struct s_14175b2c0_33 *v18;
    uint128_t v19, v21;
    struct s_1414d3680_1 *v20;
    struct s_14175b2c0_35 *v24;
    struct s_14175b2c0_34 *v25;
    uint8_t local_58[12];

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1414d3680_1 *)sub_14175b490(v11->f0x18_64, 0);
    if (v12 == NULL) {
        return;
    }
    v13 = a2->f0x24_32;
    v14 = (void *)a2 + 40;
    if (v13 != 0) {
        v15 = 0;
        for (;;) {
            sub_1414d36a0(*(uint64_u *)(v14 + v15));
            v15 = v15 + 16;
            if ((uint64_t)v13 << 4 == v15) break;
        }
    }
    a2->f0x24_32 = 0;
    sub_1414d3680(local_58, v12, 0.0f);
    v16 = a2->f0x24_32;
    a2->f0x24_32 = v16 + 1;
    v17 = v14 + ((uint64_t)v16 << 4);
    v18 = *(ptr_u *)local_58;
    *(ptr_u *)v17 = v18;
    if (v18 != NULL) {
        v18->f0x30_32 = v18->f0x30_32 + 1;
    }
    *(uint32_u *)(v17 + 8) = *(uint32_u *)&local_58[8];
    sub_1414d36a0(v18);
    v19 = *(uint32_u *)&g_14abbef4c;
    v20 = (struct s_1414d3680_1 *)sub_14175b490(v11->f0x18_64, 1);
    v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v20 == NULL) {
        sub_1414d3680(local_58, v12, v21);
        v22 = a2->f0x24_32;
        v23 = (uint64_t)v22 << 4;
        a2->f0x24_32 = v22 + 1;
        v24 = *(ptr_u *)local_58;
        v25 = v14 + v23;
    } else {
        sub_1414d3680(local_58, v20, v21);
        v26 = a2->f0x24_32;
        v23 = (uint64_t)v26 << 4;
        a2->f0x24_32 = v26 + 1;
        v24 = *(ptr_u *)local_58;
        v25 = v14 + v23;
    }
    *(ptr_u *)(v14 + v23) = v24;
    if (v24 != NULL) {
        v24->f0x30_32 = v24->f0x30_32 + 1;
    }
    v25->f0x8_32 = *(uint32_u *)&local_58[8];
    sub_1414d36a0(v24);
    return;
}
