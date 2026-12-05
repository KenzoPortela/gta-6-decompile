#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143060680.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400093e0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f1480.h"
#include "unsorted/14020c490.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141bb5860.h"
#include "unsorted/144a50430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da54f0.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/14546b690.h"

struct class_1466cbc60 *sub_143060680(struct s_143060680_0 *a1)
{
    uint32_t v1, v12, v32;
    struct s_143060680_32 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v8, v21;
    bool v7;
    void *v9, *v13, *v20, *v22;
    struct class_1466cbc60 *v10;
    v256_t v11;
    float v14, v15, v16, v17;
    uint128_t v18;
    struct s_143060680_33 *v19;
    uint8_t v23, v24, v25, v26, v27, v28, v29;
    struct s_143060680_34 *v30;
    struct s_143060680_35 *v31;
    struct s_14546b690_1 *v33;
    struct s_143060680_37 *v34;
    uint8_t local_54[12];

    *(uint64_u *)&local_54[4] = 0;
    *(uint32_u *)local_54 = a1->f0x70_32;
    v1 = a1->f0x74_32;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = (uint32_t)a1->f0x7a_16 | 0x10;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v2->f0x20_64;
        v7 = v4 == v6;
        v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v8 = v2->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466cbc60 *)(((char *)(v9)) + v2->f0x8_32 * (uint32_t)v4));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v10);
            }
            ((struct class_1466cbc60 *)(v10))->ctor(((struct s_14001b020_1 *)(local_54)), v1 != 0 ? v1 : 0xe0c02e41, v3);
            *(uint64_u *)(((char *)((void *)v10)) + 480) = a1->f0x98_64;
            *(uint32_u *)(((char *)((void *)v10)) + 488) = a1->f0xa0_32;
            *(uint64_u *)(((char *)((void *)v10)) + 492) = a1->f0xa4_64;
            *(uint32_u *)(((char *)((void *)v10)) + 500) = a1->f0xac_32;
            v11 = *(v256_u *)(((char *)((void *)a1)) + 48);
            *(v256_u *)(((char *)((void *)v10)) + 400) = *(v256_u *)(((char *)((void *)a1)) + 32);
            *(v256_u *)(((char *)((void *)v10)) + 416) = v11;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v10)) + 448)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 80)));
            v12 = a1->f0x6b_32;
            *(uint32_u *)(((char *)((void *)v10)) + 472) = a1->f0x68_32;
            *(uint32_u *)(((char *)((void *)v10)) + 475) = v12;
            v13 = ((char *)((void *)v10)) + 1033;
            *(uint8_t *)v13 = (*(uint8_t *)v13 & 0xf3) | 8;
            v14 = a1->f0xb8_f32;
            if (v14 >= 0.0f) {
                *(float_u *)(((char *)((void *)v10)) + 1008) = f32_min_x86(180.0f, v14);
            }
            v15 = a1->f0xbc_f32;
            if (v15 >= 0.0f) {
                *(float_u *)(((char *)((void *)v10)) + 1012) = f32_min_x86(180.0f, v15);
            }
            v16 = a1->f0xb4_f32;
            if (v16 >= 0.0f) {
                *(float_u *)(((char *)((void *)v10)) + 1004) = v16;
            }
            v17 = a1->f0xb0_f32;
            if (v17 >= 0.0f) {
                *(float_u *)(((char *)((void *)v10)) + 1000) = v17;
            }
            v18 = *(uint128_u *)(((char *)((void *)a1)) + 124);
            *(uint128_u *)(((char *)((void *)v10)) + 332) = *(uint128_u *)(((char *)((void *)a1)) + 136);
            *(uint128_u *)(((char *)((void *)v10)) + 320) = v18;
            if ((a1->f0x78_8 & 2) == 0) {
                v19 = (struct s_143060680_33 *)a1->f0x10_64;
                if (v19 != NULL) {
                    v20 = (void *)sub_144d9fa40(v19->f0x9c_32);
                    v21 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                    v22 = ((char *)(v20)) + v21;
                    v23 = *(uint8_t *)(((char *)(v22)) + 24);
                    if (v23 != 30) {
                        v24 = v23;
                    } else {
                        v25 = *(uint8_t *)(((char *)(v22)) + 25);
                        if (v25 != 30) {
                            v24 = v25;
                        } else {
                            v26 = *(uint8_t *)(((char *)(v22)) + 26);
                            if (v26 != 30) {
                                v24 = v26;
                            } else {
                                v27 = *(uint8_t *)(((char *)(v22)) + 27);
                                if (v27 != 30) {
                                    v24 = v27;
                                } else {
                                    v28 = *(uint8_t *)(((char *)(v22)) + 28);
                                    if (v28 != 30) {
                                        v24 = v28;
                                    } else {
                                        v29 = *(uint8_t *)(((char *)(v22)) + 29);
                                        if (v29 == 30) goto L_b26;
                                        v24 = v29;
                                    }
                                }
                            }
                        }
                    }
                    v30 = ((struct s_1400f1480_32 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 160)));
                    if (v30 != NULL) {
                        v31 = (struct s_143060680_35 *)sub_144f97130(64);
                        if (v31 != NULL) {
                            sub_14521d3d0(v31, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(v20) + 136))), 0, 0, 1);
                            sub_144da54f0(v31, ((struct s_140034e90_1 *)(v30->f0x18_64)), 0, ((uint64_t)(&g_14abbebc8)));
                            v32 = v31->f0x30_32;
                            v31->f0x30_32 = v32 - 1;
                            if (v32 == 1) {
                                sub_144e3f350(v31);
                                sub_144d9c130(((uint64_t)(v31)));
                            }
                        }
                    }
                }
            }
        L_b26:
            v33 = (struct s_14546b690_1 *)a1->f0x18_64;
            if (v33 != NULL) {
                sub_14546b690(((char *)((void *)v10)) + 680, v33);
            }
            v34 = ((struct s_143060680_37 *)(*(ptr_u *)(((char *)((void *)v10)) + 352)));
            if (v34 != NULL) {
                sub_141bb5860(((void *)(v34->f0x798_64)), 0, 1.0f);
                sub_141bb5860(((void *)(v34->f0x798_64)), 5, 1.0f);
                sub_141bb5860(((void *)(v34->f0x798_64)), 4, -3.4028235e38f);
                sub_141bb5860(((void *)(v34->f0x798_64)), 1, -3.4028235e38f);
            }
            return v10;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
