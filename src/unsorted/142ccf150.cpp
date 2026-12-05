#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccf150.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404933f0.h"
#include "unsorted/140668d50.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/141187270.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142025480.h"
#include "unsorted/142ccf0c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452a8db0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145311e80.h"

uint64_t class_14634e140::vf20(struct s_142ccf150_1 *a2)
{
    struct class_14634e140 *self = this;
    uint32_t v1, v3, v4, v16, v17, v19, v25, v28, v31, v34, v35, v39;
    struct s_142ccf150_33 *v2;
    void *v5, *v8, *v14, *v15, *v21, *v24, *v27, *v36, *v37, *v38;
    uint64_t v6, v9, v10, v11, v13, v22, v23, v26, v29, v32;
    struct s_142ccf150_34 *v7;
    bool v12;
    struct s_140493a30_0 *v18;
    struct s_142ccf150_35 *v20;
    struct s_142ccf150_32 *v30;
    struct s_142ccf150_36 *v33;
    uint8_t local_79;
    uint8_t local_78[44];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), ((struct s_1400016d0_33 *)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), self->f0x20_32))));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_78))) == 0) {
        return 0;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = ((char *)(v5)) + v6;
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v7->f0x20_64;
        v12 = v9 == v11;
        v7->f0x20_64 = v12 ? (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v7->f0x10_32 = v7->f0x10_32 + 1;
            v13 = v7->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v7->f0x30_32;
            v14 = (void *)v7->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v15);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v15))->ctor(((struct s_1401013c0_1 *)(local_78)), -1.0f);
            v16 = self->f0x24_32;
            v17 = v16 != 20 ? v16 : 4;
            if (self->f0x28_32 != 0) {
                *(uint128_u *)(((char *)(v15)) + 976) = *(uint128_u *)&self->f0x28_32;
                *(uint64_u *)(((char *)(v15)) + 992) = self->f0x38_64;
                *(uint32_u *)(((char *)(v15)) + 1000) = self->f0x40_32;
                *(uint128_u *)(((char *)(v15)) + 1004) = *(uint128_u *)(((char *)((void *)self)) + 68);
                *(uint64_u *)(((char *)(v15)) + 1020) = self->f0x54_64;
            }
            v18 = (struct s_140493a30_0 *)sub_144f200a0(*(uint32_u *)&local_78[40]);
            if (v18 == NULL) {
                v19 = v17;
            } else {
                v20 = (struct s_142ccf150_35 *)sub_1452a8db0(((struct s_1400016d0_33 *)(v8)), v18, 0);
                if (v20 == NULL) {
                    v19 = v17;
                } else if ((uint8_t)sub_140f4a770(v20->f0xaca8_8, v20->f0xb25c_32) == 0) {
                    v19 = v17;
                } else {
                    v19 = v20->f0xb258_32 == 3 ? 0 : v17;
                }
            }
            sub_141189f40(((struct class_14665f830 *)(v15)), v19);
            v21 = ((char *)(v15)) + 848;
            v22 = *(uint64_u *)v21;
            v23 = v22 | 0x200000000000;
            *(uint64_u *)v21 = v23;
            if (self->f0x67_8 == 1) {
                v24 = ((char *)(v15)) + 843;
                *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
            }
            if (self->f0x64_8 == 1) {
                v23 = v22 | 0x200001000000;
                *(uint64_u *)v21 = v23;
            }
            if (self->f0x65_8 == 1) {
                v23 = v23 | 0x400000000;
                *(uint64_u *)v21 = v23;
            }
            if (self->f0x66_8 == 1) {
                v23 = v23 | 0x400000000000000;
                *(uint64_u *)v21 = v23;
            }
            if (self->f0x6a_8 == 1) {
                v23 = v23 | 0x100000000000;
                *(uint64_u *)v21 = v23;
            }
            v25 = *(uint32_u *)&local_78[40];
            local_79 = 0;
            if ((uint8_t)sub_142025480(*(uint32_u *)(((char *)(v8)) + 160), *(uint32_u *)(((char *)(v8)) + 164), v25, &local_79) != 0 && local_79 == 1) {
                *(uint64_u *)v21 = v23 | 0x80000000000;
            }
            if (self->f0x61_8 != 1) {
                if (self->f0x63_8 != 1) {
                    if (self->f0x62_8 == 1) {
                        v26 = 2;
                        sub_1416fcb80(((struct class_14665f830 *)(v15)), v26);
                    }
                } else {
                    v27 = ((char *)(v15)) + 832;
                    v28 = *(uint32_u *)v27;
                    if (!((v28 >> 19) & 1)) {
                        *(uint32_u *)v27 = v28 | 0x80000;
                    }
                    if (self->f0x62_8 == 1) {
                        *(uint32_u *)(((char *)(v15)) + 804) = 16;
                    }
                }
            } else {
                v29 = 3;
                sub_1416fcb80(((struct class_14665f830 *)(v15)), v29);
            }
            if (self->f0x60_8 == 1) {
                sub_141189ff0(((struct class_14665f830 *)(v15)), 1);
            }
            v30 = (struct s_142ccf150_32 *)a2->f0x108_64;
            v31 = v30->f0xf18_32;
            v32 = (uint64_t)v31 & 0x1ffff;
            if (v32 != 0x1ffff) {
                v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                if (v33 != NULL) {
                    v34 = v33->f0x30_32;
                    v35 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                    v36 = (void *)((((v31 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0);
                    if (v36 != NULL && self->f0x68_8 != 0) {
                        sub_145302dc0(((char *)(v15)) + 600, ((struct s_1400016d0_33 *)(v36)));
                        v30 = (struct s_142ccf150_32 *)a2->f0x108_64;
                    }
                }
            }
            if ((v30->f0xf81_8 & 4) != 0) {
                v37 = ((char *)(v15)) + 851;
                *(uint8_t *)v37 = *(uint8_t *)v37 | 0x20;
            }
            if (self->f0x69_8 == 1) {
                v38 = ((char *)(v15)) + 832;
                v39 = *(uint32_u *)v38;
                if (!((v39 >> 22) & 1)) {
                    *(uint32_u *)v38 = v39 | 0x400000;
                }
            }
            if (a2->f0x110_8 != 0) {
                return (uint64_t)v15;
            }
            v30->f0x12db_8 = v30->f0x12db_8 | 1;
            return (uint64_t)v15;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
