#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7dba0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140450a80.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141626510.h"
#include "unsorted/141becef0.h"
#include "unsorted/143e007e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

struct s_140e5eee0_0 *sub_141b7dba0(struct s_141b7dba0_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    void *v1, *v2, *v11;
    uint32_t v3, v7, v10, v14;
    struct s_141b7dba0_32 *v4;
    uint64_t v5, v6, v12, v13;
    struct s_140e5eee0_0 *v8;
    bool v9;
    uint8_t local_68[24];
    uint8_t local_48[8];

    if (a2 == 0) {
        return sub_140aeb590(0, 0, &g_14abc3fe0);
    }
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 4;
    sub_141becef0(local_68, a2 != 0x7fffffff ? a2 : 32);
    if ((a1->f0x14_8 & 4) != 0) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    for (;;) {
        v2 = (void *)strpbrk(v1, *(uint64_u *)a4);
        a1 = (struct s_141b7dba0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            v4 = (struct s_141b7dba0_32 *)sub_1406b19e0(v1, (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)v1, 0);
            if (v4 == NULL) {
                v3 = 0xffffffff;
            } else {
                v5 = sub_145171ec0(v4);
                sub_145171ef0((uint32_t)v5);
                v3 = (uint32_t)sub_145171ec0(v4);
                if (*(uint32_u *)&local_68[4] != a2 - 1) {
                    v1 = v2 + 1;
                    goto L_b14;
                }
                a1 = NULL;
            }
        }
        if (v1 == NULL) {
            v6 = 0;
        } else {
            v6 = (uint32_t)strlen(v1);
        }
        v4 = (struct s_141b7dba0_32 *)sub_1406b19e0(v1, v6, 0);
        if ((uint8_t)(uint64_t)a1 == 0) {
            sub_145171ef0(v3);
        }
        if (v4 == NULL) {
            sub_143e01330(local_68, 0);
            break;
        }
        v3 = (uint32_t)sub_145171ec0(v4);
        v1 = NULL;
    L_b14:
        if ((a3 & 1) == 0 || v4->f0x8_32 != 0) {
            sub_143e01330(local_68, v4);
        }
        sub_145171ef0(v3);
        if (v1 == NULL) break;
    }
    v7 = *(uint32_u *)&local_68[4];
    v8 = (struct s_140e5eee0_0 *)sub_140aeb590(0, v7, &g_14abc3fe0);
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0xffffffff;
    } else {
        v10 = (uint32_t)sub_145171ec0(v8);
    }
    if (v7 != 0) {
        v11 = *(ptr_u *)&local_68[8];
        v12 = v7;
        do {
            sub_140e5eee0(v8, v11);
            v11 = v11 + 8;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (!v9) {
        sub_145171ef0(v10);
    }
    if (*(uint32_u *)local_68 == 0) {
        v13 = *(uint64_u *)&local_68[8];
    } else {
        v14 = *(uint32_u *)&local_68[16];
        if (v14 == 4) {
            v13 = *(uint64_u *)&local_68[8];
        } else {
            sub_140644b10(local_48, v14);
            v13 = *(uint64_u *)&local_68[8];
            sub_141626580(v13);
            sub_140644920(local_48);
        }
    }
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return v8;
}
