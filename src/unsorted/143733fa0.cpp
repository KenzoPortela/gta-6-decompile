#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143733fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14270d2f0.h"
#include "unsorted/144b07bc0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452247f0.h"

int32_t class_1464ee7b0__vf6(uint64_t a1, struct s_143733fa0_1 *a2, void *a3)
{
    struct s_143733fa0_32 *v1;
    struct s_143733fa0_33 *v2;
    struct s_144b08ae0_2 *v3;
    uint64_t v4, v6, v7, v8, v10, v14, v22;
    struct s_143733fa0_34 *v5;
    bool v9;
    void *v11, *v12, *v21;
    uint32_t v13, v17, v18, v19, v20, v25, v26;
    struct s_1450caf90_0 *v15;
    struct s_143733fa0_35 *v16;
    struct s_145224ba0_1 *v23;
    struct s_143733fa0_36 *v24;

    v1 = (struct s_143733fa0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143733fa0_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 != 258) {
        return 0;
    }
    if (v2->f0xf9_8 == 0) {
        if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0) {
            if (VCALL(v2, 57)(v2)   != 0) {
                v3 = (struct s_144b08ae0_2 *)VCALL(v2, 61)(v2);
                sub_144b08ae0(v1, ((struct s_1400016d0_33 *)(VCALL(v2, 57)(v2))), v3);
                v2->f0xf9_8 = 1;
            }
        }
    }
    v4 = sub_14270ed90(v1->f0x9c_32);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            v13 = v2->f0xbc_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v15 = NULL;
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v15 = NULL;
                } else {
                    v17 = v16->f0x30_32;
                    v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                    v15 = (struct s_1450caf90_0 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
                }
            }
            v19 = v2->f0xf0_32;
            v20 = v2->f0xb8_32;
            v21 = ((char *)((void *)v2)) + 208;
            v22 = (uint64_t)v20 & 0x1ffff;
            if (v22 == 0x1ffff) {
                v23 = NULL;
            } else {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) {
                    v23 = NULL;
                } else {
                    v25 = v24->f0x30_32;
                    v26 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
                    v23 = (struct s_145224ba0_1 *)((((v20 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64 : 0);
                }
            }
            ((struct class_1466d4b80 *)((struct class_1466d4b80 *)v12))->ctor(v23, v15, v21, ((uint64_t)(((char *)((void *)v2)) + 224)), v19, (uint8_t)v4);
            *(ptr_u *)a3 = v12;
            return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
