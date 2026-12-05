#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cdc860.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140668d50.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/141187270.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142025480.h"
#include "unsorted/142cdc7e0.h"
#include "unsorted/14469abf0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145311e80.h"

uint64_t class_14634e9a0::vf20(struct s_142cdc860_1 *a2)
{
    struct class_14634e9a0 *self = this;
    struct s_142cdc860_32 *v1;
    uint64_t v2, v3, v4, v6, v26, v27, v28, v31, v38, v43;
    bool v5;
    void *v7, *v8, *v9, *v13, *v14, *v15, *v20, *v21, *v22, *v24, *v25, *v36, *v42;
    uint32_t v10, v18, v19, v23, v29, v30, v32, v33, v34, v37, v40, v41;
    uint8_t v11;
    int32_t v12;
    struct s_142cdc860_33 *v16;
    struct s_142cdc860_34 *v17;
    struct s_142cdc860_35 *v35;
    struct s_142cdc860_36 *v39;
    uint8_t local_8d[5];
    uint8_t local_88[44];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), ((struct s_1400016d0_33 *)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), self->f0x20_32))));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_88))) != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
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
                ((struct class_14665f830 *)((struct class_14665f830 *)v8))->ctor(((struct s_1401013c0_1 *)(local_88)), -1.0f);
                sub_1416fcb80(((struct class_14665f830 *)(v8)), 3);
                sub_141189f40(((struct class_14665f830 *)(v8)), self->f0x24_32);
                if (self->f0x28_32 != 0) {
                    *(uint128_u *)(((char *)(v8)) + 976) = *(uint128_u *)&self->f0x28_32;
                    *(uint64_u *)(((char *)(v8)) + 992) = self->f0x38_64;
                    *(uint32_u *)(((char *)(v8)) + 1000) = self->f0x40_32;
                    *(uint128_u *)(((char *)(v8)) + 1004) = *(uint128_u *)(((char *)((void *)self)) + 68);
                    *(uint64_u *)(((char *)(v8)) + 1020) = self->f0x54_64;
                }
                v9 = ((char *)(v8)) + 832;
                v10 = *(uint32_u *)v9;
                v11 = self->f0x66_8;
                if ((uint8_t)!((v10 >> 14) & 1) != v11) {
                    *(uint32_u *)v9 = ((uint32_t)(v11 ^ 1) << 14) | (v10 & 0xffffbfff);
                }
                v12 = (uint32_t)sub_140e4d270(self->f0x5c_32, self->f0x60_32);
                if (v12 >= 1) {
                    *(uint32_u *)(((char *)(v8)) + 1140) = v12;
                }
                if (self->f0x6b_8 == 1) {
                    v13 = ((char *)(v8)) + 854;
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 0x10;
                }
                if (self->f0x6e_8 == 1) {
                    v14 = ((char *)(v8)) + 848;
                    *(uint8_t *)v14 = *(uint8_t *)v14 | 4;
                }
                if (self->f0x6f_8 == 1) {
                    v15 = ((char *)(v8)) + 855;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
                }
                v16 = (struct s_142cdc860_33 *)a2->f0x108_64;
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = v16->f0x0_32 & 0x1ffff;
                v19 = v17->f0x8_32;
                v20 = (void *)v17->f0x0_64;
                v21 = (void *)v17->f0x28_64;
                *(uint32_u *)&local_8d[1] = v17->f0x30_32;
                v22 = ((char *)(v20)) + v18 * v19;
                if (sub_144dd7510(*(uint32_u *)(((char *)(v22)) + 156)) == 0) {
                    v23 = *(uint32_u *)&local_88[40];
                    *(uint8_t *)local_8d = 0;
                    if ((uint8_t)sub_142025480(*(uint32_u *)(((char *)(v22)) + 160), *(uint32_u *)(((char *)(v22)) + 164), v23, local_8d) != 0 && *(uint8_t *)local_8d == 1) {
                        v24 = ((char *)(v8)) + 853;
                        *(uint8_t *)v24 = *(uint8_t *)v24 | 8;
                    }
                }
                v25 = ((char *)(v8)) + 848;
                v26 = *(uint64_u *)v25;
                v27 = v26 | 0x200000000080;
                *(uint64_u *)v25 = v27;
                if (self->f0x68_8 != 1) {
                    if (self->f0x69_8 != 1) {
                        v28 = 0x204000000080;
                        v27 = v26 | v28;
                        *(uint64_u *)v25 = v27;
                    } else {
                        v29 = *(uint32_u *)v9;
                        if (!((v29 >> 16) & 1)) {
                            *(uint32_u *)v9 = v29 | 0x10000;
                        }
                    }
                } else {
                    v30 = *(uint32_u *)v9;
                    if ((~v30 & 0x810000) != 0) {
                        *(uint32_u *)v9 = v30 | 0x810000;
                    }
                    v31 = 0x2200000020080;
                    v27 = v26 | v31;
                    *(uint64_u *)v25 = v27;
                }
                if (self->f0x64_8 == 1) {
                    v27 = v27 | 0x1000000;
                    *(uint64_u *)v25 = v27;
                }
                if (self->f0x65_8 == 1) {
                    v27 = v27 | 0x400000000;
                    *(uint64_u *)v25 = v27;
                }
                if (self->f0x6d_8 == 1) {
                    v32 = v16->f0x0_32;
                    if (v32 != 0x1ffff) {
                        v33 = v32 & 0x1ffff;
                        v34 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v33 << 2));
                        if ((~v34 & *(uint32_u *)&local_8d[1]) == 0 && ((v20 == NULL) | ((v34 & 0x7fe0000) != (v32 & 0xfffe0000))) == 0) {
                            v35 = (struct s_142cdc860_35 *)sub_144fa1860(*(uint32_u *)(((char *)(v20)) + v19 * v33 + 156));
                            if (v35 != NULL) {
                                v35->f0x1580_8 = v35->f0x1580_8 | 0x80;
                            }
                        }
                    }
                }
                if (self->f0x6c_8 == 1) {
                    v27 = v27 | 0x20;
                    *(uint64_u *)v25 = v27;
                }
                if (self->f0x67_8 == 1) {
                    v27 = v27 | 0x800000;
                    *(uint64_u *)v25 = v27;
                }
                if (self->f0x6a_8 == 1) {
                    v27 = v27 | 0x100000;
                    *(uint64_u *)v25 = v27;
                }
                if (self->f0x72_8 == 1) {
                    *(uint64_u *)v25 = v27 | 0x100000000000;
                }
                if (self->f0x70_8 == 1) {
                    sub_14469abf0(((struct class_14665f830 *)(v8)));
                    v16 = (struct s_142cdc860_33 *)a2->f0x108_64;
                }
                if ((v16->f0xf81_8 & 4) != 0) {
                    v36 = ((char *)(v8)) + 851;
                    *(uint8_t *)v36 = *(uint8_t *)v36 | 0x20;
                }
                v37 = v16->f0xf18_32;
                v38 = (uint64_t)v37 & 0x1ffff;
                if (v38 != 0x1ffff) {
                    v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                    if (v39 != NULL) {
                        v40 = v39->f0x30_32;
                        v41 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                        v42 = (void *)((((v37 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v39->f0x8_32 * (uint32_t)v38 + v39->f0x0_64 : 0);
                        if (v42 != NULL && self->f0x71_8 != 0) {
                            sub_145302dc0(((char *)(v8)) + 600, ((struct s_1400016d0_33 *)(v42)));
                        }
                    }
                }
                if (a2->f0x110_8 != 0) {
                    return (uint64_t)v8;
                }
                v43 = a2->f0x108_64 + 4824;
                *(uint64_u *)v43 = *(uint64_u *)v43 | 0x1000000;
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}
