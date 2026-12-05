#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cdc220.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14060bdf0.h"
#include "unsorted/140668d50.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/141187270.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142ccba00.h"
#include "unsorted/142cdc1a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145072400.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1452e3580.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453c60b0.h"

struct class_14665f830 *class_14635d3b0::vf20(struct s_142cdc220_1 *a2)
{
    struct class_14635d3b0 *self = this;
    struct s_142cdc220_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v11, v26, v29, v30, v32, v33;
    struct s_142cdc220_34 *v4;
    struct s_142cdc220_33 *v5;
    struct s_142cdc220_35 *v8;
    struct s_142cdc220_37 *v10;
    void *v12, *v21, *v24, *v25;
    struct s_142cdc220_38 *v13;
    struct s_142cdc220_39 *v14;
    struct s_142cdc220_40 *v15;
    uint64_t v16, v17, v18, v20, v23, v31, v34;
    bool v19;
    struct class_14665f830 *v22;
    uint8_t v27;
    int32_t v28;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[21];
    uint8_t local_70[32];

    v1 = (struct s_142cdc220_32 *)a2->f0x108_64;
    sub_145072400(((struct s_1400ff690_0 *)(local_88)), ((struct s_1404e9720_34 *)(((char *)((void *)v1)) + 64)));
    v2 = self->f0x20_32;
    local_90 = 0;
    local_94 = v2;
    v3 = v1->f0x0_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_142cdc220_34 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = (struct s_142cdc220_35 *)sub_14060bdf0(((struct s_1402112f0_0 *)(sub_144f013e0(v4->f0x9c_32))), 0);
    if (v8 != NULL) {
        v9 = v8->f0x9c_32;
        sub_14118b140(v9, &local_94, &local_90, 0);
        v10 = (struct s_142cdc220_37 *)sub_1452e3580(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v9) + 1616))));
        if (v10 == NULL) {
            v11 = v9;
        } else {
            v12 = ((char *)((void *)v10)) + 768;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v12))) == 0) {
                v11 = v9;
            } else if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v12)), ((struct s_1401013c0_1 *)(local_88)), 1.1920929e-7f) != 0) {
                v11 = v9;
            } else {
                *(uint64_u *)&local_88[13] = v10->f0x30d_64;
                *(uint128_t *)local_88 = *(uint128_t *)v12;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_70)), ((struct s_1400028d0_0 *)(((char *)((void *)v10)) + 792)));
                *(uint64_u *)&local_70[24] = v10->f0x330_64;
                v11 = v8->f0x9c_32;
            }
        }
        v13 = (struct s_142cdc220_38 *)sub_144fa1860(v11);
        if (v13 != NULL) {
            v14 = (struct s_142cdc220_39 *)sub_144fa1860(v4->f0x9c_32);
            if (v14 != NULL) {
                v14->f0x1580_32 = (v14->f0x1580_32 & 0xffffff7f) | (v13->f0x1580_32 & 0x80);
            }
        }
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = v15->f0x20_64;
        v19 = v16 == v18;
        v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
        if (v16 == v18) {
            v15->f0x10_32 = v15->f0x10_32 + 1;
            v20 = v15->f0x28_64 + v17;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
            v21 = (void *)v15->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((struct class_14665f830 *)(((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16));
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v22);
            }
            ((struct class_14665f830 *)(v22))->ctor(((struct s_1401013c0_1 *)(local_88)), -1.0f);
            sub_141189f40(v22, local_94);
            if (self->f0x24_32 != 0) {
                *(uint128_u *)(((char *)((void *)v22)) + 976) = *(uint128_u *)&self->f0x24_32;
                *(uint64_u *)(((char *)((void *)v22)) + 992) = self->f0x34_64;
                *(uint32_u *)(((char *)((void *)v22)) + 1000) = self->f0x3c_32;
                *(uint128_u *)(((char *)((void *)v22)) + 1004) = *(uint128_u *)(((char *)((void *)self)) + 64);
                *(uint64_u *)(((char *)((void *)v22)) + 1020) = self->f0x50_64;
            }
            sub_1416fcb80(v22, 3);
            v23 = local_90;
            if (v23 == 0) {
                v23 = *(uint64_u *)(((char *)((void *)v22)) + 848);
            }
            v24 = ((char *)((void *)v22)) + 848;
            *(uint64_u *)v24 = v23 | 0x200401080000;
            v25 = ((char *)((void *)v22)) + 832;
            v26 = *(uint32_u *)v25;
            v27 = self->f0x60_8;
            if ((uint8_t)!((v26 >> 14) & 1) != v27) {
                *(uint32_u *)v25 = ((uint32_t)(v27 ^ 1) << 14) | (v26 & 0xffffbfff);
            }
            v28 = (uint32_t)sub_140e4d270(self->f0x58_32, self->f0x5c_32);
            if (v28 >= 1) {
                *(uint32_u *)(((char *)((void *)v22)) + 1140) = v28;
            }
            if (self->f0x61_8 != 1) {
                v29 = *(uint32_u *)v25;
                v30 = v29 & 0x810000;
                if (self->f0x62_8 != 1) {
                    if (v30 != 0) {
                        *(uint32_u *)v25 = v29 & 0xff7effff;
                    }
                    v31 = (*(uint64_u *)v24 & 0xfffdffbffffdffff) | 0x4000000000;
                } else {
                    if (v30 != 0x10000) {
                        v32 = v29 | 0x10000;
                        *(uint32_u *)v25 = (v29 >> 23) & 1 ? v32 & 0xff7fffff : v32;
                    }
                    v31 = *(uint64_u *)v24 & 0xfffdffbffffdffff;
                }
            } else {
                v33 = *(uint32_u *)v25;
                if ((~v33 & 0x810000) != 0) {
                    *(uint32_u *)v25 = v33 | 0x810000;
                }
                v31 = (*(uint64_u *)v24 & 0xfffdffbffffdffff) | 0x2000000020000;
            }
            *(uint64_u *)v24 = v31;
            if (self->f0x63_8 == 1) {
                v31 = v31 | 0x400000000000000;
                *(uint64_u *)v24 = v31;
            }
            if (self->f0x64_8 == 1) {
                *(uint64_u *)v24 = v31 | 0x100000000000;
            }
            if (a2->f0x110_8 == 0) {
                v34 = a2->f0x108_64 + 4824;
                *(uint64_u *)v34 = *(uint64_u *)v34 | 0x1000000;
            }
            return v22;
        }
        v16 = v19 ? v16 : v18;
    }
    __trap("bp");
}
