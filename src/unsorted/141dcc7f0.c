#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dcc7f0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140bfe220.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/14580ffc0.h"
#include "unsorted/145eff320.h"
#include "unsorted/145eff3a0.h"
#include "unsorted/145eff400.h"

int8_t sub_141dcc7f0(struct s_141dcc7f0_0 *a1, struct class_14655d1a0 *a2)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19;
    uint8_t v2;
    struct s_141dcc7f0_32 *v4, *v8, *v12, *v16;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    a2->f0x10_32 = a1->f0x0_32;
    a2->f0x14_8 = 1;
    a2->f0x8_64 = a1->f0x4_64;
    ((uint64_t (*)(FD_ANYARGS))sub_1410ff7b0)((void *)a1 + 12, (void *)a2 + 24,   &v1);
    v2 = a1->f0x1c_8;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    a2->f0x34_8 = v2;
    v4 = (struct s_141dcc7f0_32 *)a1->f0x20_64;
    if (v4 == NULL || v4->f0x0_64 == 0) {
        return v3;
    }
    v5 = *(uint64_u *)&g_14abce178;
    local_18 = (uint64_t)v4;
    if (((v5 + 0x1fffff >= (uint64_t)v4) & (v5 <= (uint64_t)v4)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_18 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_18 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v4 = (struct s_141dcc7f0_32 *)local_18;
        }
    }
    v3 = sub_145eff320(a2, v4);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v8 = (struct s_141dcc7f0_32 *)a1->f0x20_64;
    v9 = *(uint64_u *)&g_14abce178;
    local_20 = (uint64_t)v8;
    if (((v9 + 0x1fffff >= (uint64_t)v8) & (v9 <= (uint64_t)v8)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_20 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_20 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v8 = (struct s_141dcc7f0_32 *)local_20;
        }
    }
    v3 = sub_145eff3a0(a2, v8);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v12 = (struct s_141dcc7f0_32 *)a1->f0x20_64;
    v13 = *(uint64_u *)&g_14abce178;
    local_28 = (uint64_t)v12;
    if (((v13 + 0x1fffff >= (uint64_t)v12) & (v13 <= (uint64_t)v12)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&local_28 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)&local_28 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
            v12 = (struct s_141dcc7f0_32 *)local_28;
        }
    }
    v3 = sub_145eff400(a2, v12);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v16 = (struct s_141dcc7f0_32 *)a1->f0x20_64;
    v17 = *(uint64_u *)&g_14abce178;
    local_30 = (uint64_t)v16;
    if (((v17 + 0x1fffff >= (uint64_t)v16) & (v17 <= (uint64_t)v16)) == 1) {
        v18 = *(uint64_u *)&g_14abce1e8;
        v19 = (uint64_t)&local_30 - v18;
        if (((v19 > 0xffffff) | ((uint64_t)&local_30 < v18)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
            v16 = (struct s_141dcc7f0_32 *)local_30;
        }
    }
    v3 = sub_14580ffc0(a2, v16);
    return v3;
}
