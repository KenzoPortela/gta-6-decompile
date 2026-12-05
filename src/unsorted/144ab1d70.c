#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab1d70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140d35050.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144e68150.h"
#include "unsorted/145301d10.h"

uint64_t sub_144ab1d70(struct s_144ab1d70_0 *a1, void *a2)
{
    struct s_144ab1d70_32 *v1;
    uint64_t v2, v6, v7, v9, v14;
    uint32_t v3, v12, v13, v16;
    struct s_144ab1d70_33 *v4;
    struct s_144ab1d70_34 *v5, *v11;
    uint8_t v8;
    void *v10;
    float v15;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_144ab1d70_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144ab1d70_32 *)sub_140d35050(local_48);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x9c_32;
    v1 = (struct s_144ab1d70_32 *)sub_145301d10(v3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144ab1d70_33 *)sub_144e68150(v3);
    v5 = *(ptr_u *)a2;
    if (v5 == NULL) {
        v6 = sub_140aeb590(0, v4->f0x304_32, &g_14abc4288);
        *(uint64_u *)a2 = v6;
        v7 = *(uint64_u *)&g_14abce178;
        v8 = (v7 + 0x1fffff >= v6) & (v7 <= v6);
        if (v8 != 1) {
            v1 = (struct s_144ab1d70_32 *)((v6 & 0xffffffffffffff00) | v8);
        } else {
            v9 = *(uint64_u *)&g_14abce1e8;
            v1 = a2 - v9;
            if ((((uint64_t)v1 > 0xffffff) | ((uint64_t)a2 < v9)) == 0) {
                v1 = (struct s_144ab1d70_32 *)((uint64_t)v1 >> 9);
                *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
            }
        }
    } else {
        v1 = (struct s_144ab1d70_32 *)sub_143de0440(v5);
    }
    if (v4->f0x304_32 == 0) {
        return (uint64_t)v1;
    }
    v10 = (void *)v4->f0x308_64;
    do {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v10 + 16) + 16), &local_4c);
        v11 = *(ptr_u *)a2;
        v12 = local_4c;
        v13 = v11->f0x8_32;
        if (v13 != v11->f0xc_32) goto continue_b14;
        if (v13 < 32) {
            v14 = 32;
        } else {
            v15 = (float)(int64_t)(uint64_t)v13;
            v16 = f32_to_i64_trunc(v15 + v15);
            v14 = (v13 == v16) + v16;
        }
        v11 = (struct s_144ab1d70_34 *)sub_140aeb590(v13, v14, v11->f0x20_64);
        sub_1410752f0(v11, *(uint64_u *)a2);
    continue_b14:
        *(uint32_u *)local_48 = v12;
        sub_140e5eee0(v11, local_48);
        sub_1414a2360(a2, v11);
        v10 = v10 + 8;
        v1 = (struct s_144ab1d70_32 *)(((uint64_t)v4->f0x304_32 << 3) + v4->f0x308_64);
    } while (v10 != v1);
    return (uint64_t)v1;
}
