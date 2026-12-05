#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab5390.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140d35050.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1432ebdc0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"

void sub_144ab5390(struct s_144ab5390_0 *a1, void *a2)
{
    uint64_t v1, v2, v7, v8, v10, v11, v13, v16;
    struct s_144ab5390_32 *v3;
    void *v4, *v12;
    struct s_144ab5390_33 *v5, *v14;
    uint32_t v6, v9, v15, v18;
    float v17;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab5390_32 *)sub_140d35050(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)(sub_144db6340(v3->f0x9c_32) + 1664);
    *(uint128_t *)local_48 = 0;
    sub_1432ebdc0(v4, local_48);
    v5 = *(ptr_u *)a2;
    if (v5 == NULL) {
        v6 = *(uint32_u *)&local_48[4];
        v7 = sub_140aeb590(0, v6, &g_14abc4288);
        *(uint64_u *)a2 = v7;
        v8 = *(uint64_u *)&g_14abce178;
        if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) != 1) {
            v9 = v6;
        } else {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)a2 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)a2 < v10)) != 0) {
                v9 = v6;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v9 = v6;
            }
        }
    } else {
        sub_143de0440(v5);
        v9 = *(uint32_u *)&local_48[4];
    }
    v12 = *(ptr_u *)&local_48[8];
    if (v9 != 0) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)a2;
            v15 = v14->f0x8_32;
            if (v15 != v14->f0xc_32) goto continue_b13;
            if (v15 < 32) {
                v16 = 32;
            } else {
                v17 = (float)(int64_t)(uint64_t)v15;
                v18 = f32_to_i64_trunc(v17 + v17);
                v16 = (v15 == v18) + v18;
            }
            v14 = (struct s_144ab5390_33 *)sub_140aeb590(v15, v16, v14->f0x20_64);
            sub_1410752f0(v14, *(uint64_u *)a2);
        continue_b13:
            local_4c = *(uint32_u *)(v12 + v13);
            sub_140e5eee0(v14, &local_4c);
            sub_1414a2360(a2, v14);
            v13 = v13 + 4;
        } while ((uint64_t)v9 << 2 != v13);
    }
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    return;
}
