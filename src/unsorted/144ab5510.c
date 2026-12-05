#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab5510.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/143dddad0.h"

uint64_t sub_144ab5510(uint64_t a1, void *a2)
{
    uint64_t rax;
    struct s_144ab5510_32 *v1;
    uint8_t v2, v21;
    uint32_t v3, v8, v14, v15, v25, v28;
    void *v4, *v5, *v11, *v12, *v23;
    uint64_t v6, v7, v13, v16, v19, v20, v22, v26;
    struct s_144ab5510_33 *v9;
    int32_t v10;
    struct s_144ab5510_34 *v17;
    struct s_144ab5510_35 *v18, *v24;
    float v27;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14a922f30;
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
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) break;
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
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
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
    v17 = (struct s_144ab5510_34 *)sub_1401ec9a0(v9->f0x10_64);
    v18 = *(ptr_u *)a2;
    if (v18 == NULL) {
        v19 = sub_140aeb590(0, v17->f0x4_32, &g_14abc4288);
        *(uint64_u *)a2 = v19;
        v20 = *(uint64_u *)&g_14abce178;
        v21 = (v20 + 0x1fffff >= v19) & (v20 <= v19);
        if (v21 != 1) {
            v6 = (v19 & 0xffffffffffffff00) | v21;
        } else {
            v22 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)a2 - v22;
            if (((v6 > 0xffffff) | ((uint64_t)a2 < v22)) == 0) {
                v6 = v6 >> 9;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v6) = 1;
            }
        }
    } else {
        v6 = sub_143de0440(v18);
    }
    if (v17->f0x4_32 == 0) {
        return v6;
    }
    v23 = (void *)v17->f0x8_64;
    do {
        v24 = *(ptr_u *)a2;
        v25 = v24->f0x8_32;
        if (v25 != v24->f0xc_32) goto continue_b29;
        if (v25 < 32) {
            v26 = 32;
        } else {
            v27 = (float)(int64_t)(uint64_t)v25;
            v28 = f32_to_i64_trunc(v27 + v27);
            v26 = (v25 == v28) + v28;
        }
        v24 = (struct s_144ab5510_35 *)sub_140aeb590(v25, v26, v24->f0x20_64);
        sub_1410752f0(v24, *(uint64_u *)a2);
    continue_b29:
        local_2c = *(uint32_u *)v23;
        sub_140e5eee0(v24, &local_2c);
        sub_1414a2360(a2, v24);
        v23 = v23 + 4;
        v6 = ((uint64_t)v17->f0x4_32 << 2) + v17->f0x8_64;
    } while ((uint64_t)v23 != v6);
    return v6;
}
