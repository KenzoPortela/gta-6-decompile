#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aaab00.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1432db360.h"
#include "unsorted/1432ebc70.h"
#include "unsorted/143dddad0.h"

int8_t sub_144aaab00(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_144aaab00_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v26, v29, v30;
    void *v3, *v4, *v9, *v10, *v25;
    uint64_t v5, v11, v12, v19, v20, v21, v22, v23, v27;
    struct s_144aaab00_33 *v7;
    int32_t v8;
    struct s_144aaab00_34 *v16;
    struct s_144aaab00_35 *v17;
    struct s_144aaab00_36 *v18, *v24;
    float v28;
    uint32_t local_34;

    v1 = *(ptr_u *)&g_14a922f48;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    v16 = (struct s_144aaab00_34 *)v7->f0x10_64;
    v17 = (struct s_144aaab00_35 *)sub_1432ebc70(v16->f0x14_32, v16->f0x18_64, a2);
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(ptr_u *)a3;
    if (v18 == NULL) {
        v19 = sub_140aeb590(0, v17->f0x4_32, &g_14abc4288);
        *(uint64_u *)a3 = v19;
        v20 = *(uint64_u *)&g_14abce178;
        if (((v20 + 0x1fffff >= v19) & (v20 <= v19)) == 1) {
            v21 = *(uint64_u *)&g_14abce1e8;
            v22 = (uint64_t)a3 - v21;
            if (((v22 > 0xffffff) | ((uint64_t)a3 < v21)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v18);
    }
    if (v17->f0x4_32 == 0) {
        return 0;
    }
    v23 = 0;
    do {
        v24 = *(ptr_u *)a3;
        v25 = (void *)v17->f0x8_64;
        v26 = v24->f0x8_32;
        if (v26 != v24->f0xc_32) goto continue_b30;
        if (v26 < 32) {
            v27 = 32;
        } else {
            v28 = (float)(int64_t)(uint64_t)v26;
            v29 = f32_to_i64_trunc(v28 + v28);
            v27 = (v26 == v29) + v29;
        }
        v24 = (struct s_144aaab00_36 *)sub_140aeb590(v26, v27, v24->f0x20_64);
        sub_1410752f0(v24, *(uint64_u *)a3);
    continue_b30:
        local_34 = *(uint32_u *)(v25 + (v23 << 2));
        sub_140e5eee0(v24, &local_34);
        sub_1414a2360(a3, v24);
        v30 = v17->f0x4_32;
        v23 = v23 + 1;
    } while (v23 < v30);
    return v30 != 0;
}
