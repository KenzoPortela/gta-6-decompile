#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143344de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140100770.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/1432ed900.h"
#include "unsorted/14333e6f0.h"
#include "unsorted/1450a9db0.h"

int32_t sub_143344de0(uint32_t a1, struct s_140d0e1c0_1 *a2, struct s_143344de0_2 *a3)
{
    uint64_t v1, v6, v12, v13, v17;
    struct s_143344de0_32 *v2;
    uint32_t v3, v7, v14, v15, v16, v18;
    void *v4, *v5, *v10, *v11;
    struct s_143344de0_33 *v8;
    int32_t v9;
    uint32_t local_1c;

    if (sub_1450ab0d0(a3->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_140d0e1c0(a1, a2);
    v2 = *(ptr_u *)&g_14a922f80;
    local_1c = v1;
    if ((((uint32_t)v1 == 0) | (v2 == NULL)) != 0) {
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v4 + v6);
            v8 = v5 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == (uint32_t)v1) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == (uint32_t)v1) break;
            if (v16 > (uint32_t)v1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        v17 = sub_1432ed900(v8->f0x20_32, a3);
        v18 = (uint32_t)sub_14333ec10(a3, (uint32_t)v17, &local_1c);
        return v18;
    }
    return 0;
}
