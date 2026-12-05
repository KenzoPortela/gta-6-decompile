#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aac270.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1432eb440.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144e682e0.h"
#include "unsorted/1455bdc10.h"

int8_t sub_144aac270(uint32_t a1, void *a2)
{
    struct s_144aac270_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v17, v27, v30;
    void *v3, *v4, *v9, *v10, *v26;
    uint64_t v5, v11, v12, v18, v19, v20, v21, v22, v23, v28;
    struct s_144aac270_33 *v7;
    int32_t v8;
    struct s_144aac270_34 *v16, *v25;
    struct s_144aac270_37 *v24;
    float v29;
    uint32_t local_64;
    uint8_t local_60[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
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
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = ((struct class_1463e2310 *)(((char *)(v4)) + v6));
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
            v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
            v7 = ((struct class_1463e2310 *)(((char *)(v10)) + v14));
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
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_118();
    if ((uint8_t)sub_144e682e0(v7, ((struct s_144e68240_1 *)(local_60))) == 0) {
        return 0;
    }
    v16 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a2));
    if (v16 == NULL) {
        v17 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_60[32]))))) + 4);
        v18 = ((uint64_t)(sub_140aeb590(0, v17, ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
        *(uint64_u *)a2 = v18;
        v19 = *(uint64_u *)&g_14abce178;
        if (((v19 + 0x1fffff >= v18) & (v19 <= v18)) == 1) {
            v20 = *(uint64_u *)&g_14abce1e8;
            v21 = (uint64_t)a2 - v20;
            if (((v21 > 0xffffff) | ((uint64_t)a2 < v20)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v16);
    }
    v22 = 0;
    for (;;) {
        v23 = *(uint32_u *)(((char *)(sub_1432eb440(((void *)(*(uint64_u *)&local_60[32]))))) + 4);
        if (v22 >= v23) break;
        v24 = (struct s_144aac270_37 *)sub_1432eb440(((void *)(*(uint64_u *)&local_60[32])));
        v25 = ((struct s_14079a8e0_32 *)(*(ptr_u *)a2));
        v26 = (void *)v24->f0x8_64;
        v27 = v25->f0x8_32;
        if (v27 != v25->f0xc_32) goto continue_b32;
        if (v27 < 32) {
            v28 = 32;
        } else {
            v29 = (float)(int64_t)(uint64_t)v27;
            v30 = f32_to_i64_trunc(v29 + v29);
            v28 = (v27 == v30) + v30;
        }
        v25 = (struct s_144aac270_34 *)sub_140aeb590(v27, v28, ((struct s_1408f6da0_32 *)(v25->f0x20_64)));
        sub_1410752f0(v25, ((struct s_14079a8e0_32 *)(*(uint64_u *)a2)));
    continue_b32:
        local_64 = *(uint32_u *)(((char *)(v26)) + (v22 << 2));
        sub_140e5eee0(v25, &local_64);
        sub_1414a2360(a2, ((uint64_t)(v25)));
        v22 = v22 + 1;
    }
    return 1;
}
