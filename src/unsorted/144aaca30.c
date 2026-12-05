#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aaca30.h"
#include "unsorted/140049600.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14038b000.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/142a5f4f0.h"
#include "unsorted/143dddad0.h"

uint64_t sub_144aaca30(uint32_t a1, void *a2)
{
    uint64_t rax;
    struct s_144aaca30_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16, v25, v28, v29;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v17, v19, v20, v21, v22, v23, v26;
    struct s_144aaca30_33 *v9;
    int32_t v10;
    struct s_144aaca30_34 *v18, *v24;
    float v27;
    uint32_t local_24;

    v1 = *(ptr_u *)&g_14a922f20;
    v2 = v1 == NULL;
    if (((a1 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return v6;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint32_t)v10;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + v6) >> 1;
            v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
            v9 = v12 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v6 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v6) {
                return v6;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return v6;
    }
    v17 = sub_142a60f90(v9->f0x10_64);
    v18 = *(ptr_u *)a2;
    if (v18 == NULL) {
        v19 = sub_140aeb590(0, 44, &g_14abc4288);
        *(uint64_u *)a2 = v19;
        v20 = *(uint64_u *)&g_14abce178;
        if (((v20 + 0x1fffff >= v19) & (v20 <= v19)) == 1) {
            v21 = *(uint64_u *)&g_14abce1e8;
            v22 = (uint64_t)a2 - v21;
            if (((v22 > 0xffffff) | ((uint64_t)a2 < v21)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v18);
    }
    local_24 = 0;
    v23 = 0;
    for (;;) {
        if (!(((uint32_t)*(uint8_t *)(v17 + ((uint32_t)v23 >> 3)) >> ((uint32_t)v23 & 7)) & 1)) goto continue_b30;
        v24 = *(ptr_u *)a2;
        v25 = v24->f0x8_32;
        if (v25 == v24->f0xc_32) {
            if (v25 < 32) {
                v26 = 32;
            } else {
                v27 = (float)(int64_t)(uint64_t)v25;
                v28 = f32_to_i64_trunc(v27 + v27);
                v26 = (v25 == v28) + v28;
            }
            v24 = (struct s_144aaca30_34 *)sub_140aeb590(v25, v26, v24->f0x20_64);
            sub_1410752f0(v24, *(uint64_u *)a2);
        }
        sub_140e5eee0(v24, &local_24);
        sub_1414a2360(a2, v24);
        v23 = local_24;
    continue_b30:
        v29 = v23 + 1;
        local_24 = v29;
        if ((int32_t)v23 < 43) {
            v23 = v29;
        } else {
            v6 = v29;
            break;
        }
    }
    return v6;
}
