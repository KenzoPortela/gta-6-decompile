#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143733510.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1408820a0.h"
#include "unsorted/140d11850.h"
#include "unsorted/141fee9e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145338810.h"

int32_t class_1464ee970__vf6(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143733510_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v20, v22, v23, v24, v28, v30, v31, v33;
    struct s_143733510_34 *v3;
    struct s_143733510_35 *v4;
    struct s_143733510_36 *v5;
    struct s_143733510_37 *v8;
    void *v11, *v18, *v19, *v21, *v32, *v34;
    struct s_143733510_38 *v12;
    uint64_t v13, v14, v15, v17, v25, v26, v27, v35;
    bool v16;
    struct s_143733510_39 *v29;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (struct s_143733510_32 *)sub_144e6ea00(a2, 0);
    v2 = v1->f0x9c_32;
    if (sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 207) != 0) {
        return 0;
    }
    v3 = (struct s_143733510_34 *)sub_144ef6380(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143733510_35 *)v3->f0x40_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143733510_36 *)sub_1408820a0(v4->f0x7d0_32, ((void *)(v4->f0x7d8_64)), 0);
    local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_108, local_e8);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_d8)), local_e8);
    if (v5 == NULL) {
        v6 = 4;
    } else {
        v7 = v5->f0x100_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(local_d8)), ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), 0);
                        goto L_b11;
                    }
                }
            }
        }
        VCALL(v5, 4)(v5, local_f8);
        sub_145338810(((struct s_1401013c0_1 *)(local_d8)), local_f8);
    L_b11:
        v6 = (uint64_t)((uint8_t)sub_141fee9e0(((void *)(v5->f0x150_64)), 0) ^ 1) * 3 + 1;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = v12->f0x20_64;
        v16 = v13 == v15;
        v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
        if (v13 == v15) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
            v17 = v12->f0x28_64 + v14;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
            v18 = (void *)v12->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v19);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v19))->ctor(((struct s_1401013c0_1 *)(local_d8)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v19)), v6);
            v20 = v4->f0x7d0_32;
            v21 = (void *)v4->f0x7d8_64;
            local_110 = (uint64_t)v5;
            v22 = v20 << 4;
            if (v22 == 0) {
                v23 = 0;
            } else {
                v23 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v23 >> 4) * 7184 + (v23 & 0xf)))) break;
                    v24 = v23 + 1;
                    if (v22 == v24) {
                        v23 = v22;
                        break;
                    }
                    v23 = v24;
                }
            }
            v25 = (uint64_t)(v20 & 0xfffffff) * 7184;
            v26 = (uint64_t)(v23 >> 4) * 7184 + (v23 & 0xf) * 448;
            if (v26 != v25) {
                v27 = v26 + 16;
                do {
                    v28 = *(uint32_u *)(((char *)(v21)) + v27 + 16);
                    if (v28 != 0x1ffff) {
                        v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v30 = v28 & 0x1ffff;
                        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                        if ((~v31 & v29->f0x30_32) == 0 && (v31 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                            v32 = (void *)v29->f0x0_64;
                            if (v32 != NULL) {
                                sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), ((struct s_1400016d0_33 *)(((char *)(v32)) + v30 * v29->f0x8_32)));
                                sub_140d17a40(((struct s_1401774e0_36 *)(v19)), ((struct s_1401013c0_1 *)(local_98)), -1.0f, 0);
                            }
                        }
                    }
                    if (v23 == v22) {
                        v33 = v22;
                        goto continue_b40;
                    }
                    v33 = v23 + 1;
                    for (;;) {
                        if (v33 >= v22) {
                            if (v33 == v22) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v33 >> 4) * 7184 + (v33 & 0xf)))) goto continue_b40;
                        v33 = v33 + 1;
                    }
                    v33 = v22;
                continue_b40:
                    v27 = (uint64_t)(v33 >> 4) * 7184 + (v33 & 0xf) * 448 + 16;
                    v23 = v33;
                } while (v27 != v25 + 16);
                v5 = NULL;
            }
            if (local_110 == 0) {
                v34 = ((char *)(v19)) + 1976;
                v35 = *(uint64_u *)v34;
                if (!((v35 >> 46) & 1)) {
                    *(uint64_u *)v34 = v35 | 0x400000000000;
                }
            }
            *(ptr_u *)a3 = v19;
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
}
