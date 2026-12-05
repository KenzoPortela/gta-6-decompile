#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143733a60.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141abcea0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1430490c0.h"
#include "unsorted/14304bef0.h"
#include "unsorted/1437339f0.h"
#include "unsorted/145b6aff0.h"

int8_t class_1464eca30::vf6(uint64_t a2, void *a3)
{
    struct s_143733a60_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v14, v15, v16, v18, v23, v26, v27;
    bool v5, v17, v28;
    void *v7, *v8, *v11, *v19, *v20;
    uint8_t v10, v12;
    struct s_143733a60_33 *v13;
    struct s_143733a60_34 *v21;
    uint32_t v22, v24, v25;
    uint64_t local_48;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_141abcea0(((struct s_141abcea0_0 *)(v8)));
            if (this->f0x18_16 != 0) {
                v9 = 0;
                v10 = 0;
                do {
                    local_48 = 0;
                    v11 = *(ptr_u *)(this->f0x10_64 + (v9 << 3));
                    VCALL(v11, 6)(v11, a2, &local_48);
                    sub_145b6aff0(((struct s_145b6b010_0 *)(v8)), ((void *)(local_48)), 1);
                    v9 = v9 + 1;
                    v12 = v10 | (local_48 != 0);
                    v10 = v12;
                } while (v9 < this->f0x18_16);
                if ((v12 & 1) != 0) {
                    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v14 = v13->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v14 == 0x1fffe) break;
                        v15 = (uint64_t)(uint32_t)v14 << 2;
                        v16 = v13->f0x20_64;
                        v17 = v14 == v16;
                        v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
                        if (v14 == v16) {
                            v13->f0x10_32 = v13->f0x10_32 + 1;
                            v18 = v13->f0x28_64 + v15;
                            *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
                            v19 = (void *)v13->f0x0_64;
                            if (v19 == NULL) break;
                            v20 = ((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14;
                            if (v13->f0x18_64 != 0) {
                                sub_14004c030(v13, v20);
                            }
                            ((struct class_1463bd850 *)((struct class_1463bd850 *)v20))->ctor_2(v8);
                            *(ptr_u *)a3 = v20;
                            return 1;
                        }
                        v14 = v17 ? v14 : v16;
                    }
                    __trap("bp");
                }
            }
            if (v8 == NULL) {
                return 0;
            }
            sub_1430490c0(((struct class_1463bcbe0 *)(v8)));
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
            v22 = ((uint64_t)v8 - v21->f0x0_64) / v21->f0x8_32;
            v23 = v21->f0x20_64;
            v24 = ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0x7f000000) | v22) + 0x1000000;
            v25 = (v24 & 0x7f000000) != 0 ? v24 : (v22 & 0xffffff) | 0x1000000;
            v21->f0x10_32 = v21->f0x10_32 - 1;
            v26 = v25 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v21->f0x28_64 + (v26 << 2)) = ((uint32_t)v23 & 0xffffff) | (v25 & 0x7f000000);
                v27 = v21->f0x20_64;
                v28 = v23 == v27;
                v21->f0x20_64 = v28 ? (v23 & 0xffffffff00000000) + v26 + 0x100000000 : v27;
                if (v23 != v27) {
                    v23 = v28 ? v23 : v27;
                } else {
                    break;
                }
            }
            if (v21->f0x18_64 != 0) {
                sub_140189080(v21, v8);
            }
            return 0;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
