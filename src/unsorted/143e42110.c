#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e42110.h"
#include "unsorted/140b59ac0.h"
#include "unsorted/1427ed220.h"
#include "unsorted/144d9a260.h"

void *sub_143e42110(struct s_143e42110_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v8, v9, v11, v12, v13, v16, v17, v19;
    void *v6, *v7, *v10, *v14, *v15, *v18;
    struct class_14631a6e0 *v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1498cc164;
    if (v1 != *(uint32_u *)&g_1498cc160) {
        v2 = v1;
        v3 = *(uint64_u *)&g_1498cc168;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 7) + ((uint64_t)v4 << 3));
        v5 = *(uint32_u *)&g_1498cc164;
        v6 = *(ptr_u *)&g_1498cc168;
        if (v5 != 0) {
            local_50 = v4;
            v7 = v6 + 15;
            local_48 = (uint64_t)a1;
            v8 = ((uint64_t)v5 << 7) + ((uint64_t)v5 << 3);
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 == NULL) goto continue_b7;
                v11 = (uint64_t)v6 + 112 + v9;
                v12 = *(uint64_u *)(v11 - 24);
                if (v12 != 0) {
                    ((fn_t)v12)((v3 + 15 + v9) & 0xfffffffffffffff0, ((uint64_t)v7 + v9) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v10 + 80) = *(uint64_u *)(v11 - 32);
                *(uint64_u *)(v10 + 88) = v12;
                *(uint128_u *)(v10 + 96) = *(uint128_u *)(v11 - 16);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint32_u *)(v10 + 127) = *(uint32_u *)(v11 + 15);
                *(uint128_u *)(v10 + 112) = *(uint128_u *)v11;
            continue_b7:
                v9 = v9 + 136;
            } while (v8 != v9);
            v13 = 0;
            do {
                v14 = v6 + v13;
                v15 = *(ptr_u *)(v14 + 104);
                if (v15 != NULL) {
                    VCALL(v15, 2)(v15);
                }
                v16 = *(uint64_u *)(v14 + 96);
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v7 + v13) & 0xfffffffffffffff0);
                }
                v13 = v13 + 136;
            } while (v8 != v13);
            v6 = *(ptr_u *)&g_1498cc168;
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_1498cc168 = v3;
        *(uint32_u *)&g_1498cc160 = v4;
        v2 = *(uint32_u *)&g_1498cc164;
    }
    v17 = (uint32_t)v2;
    *(uint32_u *)&g_1498cc164 = v2 + 1;
    v18 = (void *)((v17 << 7) + (v17 << 3) + v3);
    if (v3 == 0) {
        return v18;
    }
    v19 = a1->f0x58_64;
    if (v19 != 0) {
        ((fn_t)v19)(((uint64_t)v18 + 15) & 0xfffffffffffffff0, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v18 + 80) = a1->f0x50_64;
    *(uint64_u *)(v18 + 88) = v19;
    v20 = (struct class_14631a6e0 *)a1->f0x68_64;
    *(uint128_u *)(v18 + 96) = *(uint128_u *)((void *)a1 + 96);
    if (v20 != NULL) {
        v20->vt->vf1(v20);
    }
    *(uint32_u *)(v18 + 127) = a1->f0x7f_32;
    *(uint128_u *)(v18 + 112) = *(uint128_u *)((void *)a1 + 112);
    return v18;
}
