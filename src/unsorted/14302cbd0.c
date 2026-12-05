#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302cbd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/1400fb230.h"
#include "unsorted/1401a1810.h"
#include "unsorted/140229980.h"
#include "unsorted/141a31880.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f97310.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1455db8cc.h"

void sub_14302cbd0(void *a1, struct s_14302cbd0_1 *a2)
{
    struct s_14302cbd0_33 *v1;
    uint32_t v2, v9, v11, v32;
    struct s_14302cbd0_34 *v3;
    struct s_14302cbd0_35 *v4;
    struct s_141a31c30_0 *v5;
    struct s_14302cbd0_36 *v6;
    struct s_14302cbd0_37 *v7;
    struct s_141a31c30_0 *v8;
    uint64_t v10, v13, v16, v17, v18, v21, v42;
    struct s_14302cbd0_47 *v12;
    struct s_14302cbd0_40 *v14;
    struct s_141a31c30_0 *v15;
    struct s_14302cbd0_41 *v19;
    int32_t v20, v29, v30, v31, v33, v34, v35, v37, v38, v40;
    struct s_141a31c30_0 *v22;
    void *v23, *v39, *v41, *v43, *v44;
    int64_t v24;
    struct s_14302cbd0_42 *v25;
    struct s_14302cbd0_43 *v26;
    struct s_14302cbd0_44 *v27;
    struct s_14302cbd0_45 *v28;
    uint128_t v36;
    uint8_t local_2c8[40];
    uint8_t local_2a0[16];
    uint8_t local_290[68];
    uint8_t local_248[31];
    uint8_t local_229[89];
    uint8_t local_1a8[31];
    uint8_t local_189[89];
    uint8_t local_108[31];
    uint8_t local_e9[89];

    v1 = *(ptr_u *)&g_14a02e2c8;
    v2 = v1->f0x12c_32;
    *(uint32_u *)&local_290[64] = 0;
    v3 = (struct s_14302cbd0_34 *)sub_1450e1520(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14302cbd0_35 *)v3->f0x88_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = (struct s_14302cbd0_36 *)v4->f0x20_64;
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_141a31c30_0 *)v6->f0x28_64;
            }
        }
        if ((uint8_t)sub_141a31c30(v5) != 0) {
            sub_14302d010(local_290, v5, v2);
        }
        v7 = (struct s_14302cbd0_37 *)v3->f0x1a8_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_141a31c30_0 *)v7->f0x28_64;
        }
        if ((uint8_t)sub_141a31c30(v8) != 0) {
            sub_14302d010(local_290, v8, v2);
        }
    }
    v9 = a2->f0x9c_32;
    v10 = sub_1450ab0d0(v9);
    if (v10 == 0) {
        v11 = v9;
    } else {
        *(uint32_u *)local_2a0 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_2a0[4] = 0xffffffff;
            if (v12->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_2a0[4] = 0xffffffff;
        }
        *(uint64_u *)&local_2a0[8] = 0xffffffff;
        sub_144f97310(local_248, v10, local_2a0, 0);
        sub_1400fb230(local_248, local_1a8);
        v13 = *(uint64_u *)&local_229[81];
        if (v13 != 0) {
            ((fn_t)v13)((uint64_t)local_229 & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_1a8, local_248);
        sub_1400fb0d0(local_1a8, local_108);
        for (;;) {
            if ((uint8_t)sub_144f97150(local_248, local_108) == 0) break;
            v14 = *(ptr_u *)(sub_144f97140(local_248) + 120);
            if (v14 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct s_141a31c30_0 *)v14->f0x28_64;
            }
            if ((uint8_t)sub_141a31c30(v15) != 0) {
                sub_14302d010(local_290, v15, v2);
            }
            sub_144f97160(local_248);
        }
        v16 = *(uint64_u *)&local_e9[81];
        if (v16 != 0) {
            ((fn_t)v16)((uint64_t)local_e9 & 0xfffffffffffffff0);
        }
        v17 = *(uint64_u *)&local_229[81];
        if (v17 != 0) {
            ((fn_t)v17)((uint64_t)local_229 & 0xfffffffffffffff0);
        }
        v18 = *(uint64_u *)&local_189[81];
        if (v18 != 0) {
            ((fn_t)v18)((uint64_t)local_189 & 0xfffffffffffffff0);
        }
        v11 = a2->f0x9c_32;
    }
    *(ptr_u *)&local_2c8[32] = a1;
    v19 = (struct s_14302cbd0_41 *)sub_1450da490(v11);
    if (v19 != NULL) {
        v20 = v19->f0xb0c_32;
        if (v20 != 0) {
            v21 = 0;
            do {
                v22 = (struct s_141a31c30_0 *)sub_1401a1810(*(uint32_u *)((void *)v19 + v21 + 2812));
                if ((uint8_t)sub_141a31c30(v22) != 0) {
                    sub_14302d010(local_290, v22, v2);
                }
                v21 = v21 + 4;
            } while ((uint64_t)((int64_t)v20 << 2) != v21);
        }
    }
    v23 = *(ptr_u *)&local_2c8[32];
    if (*(int32_u *)&local_290[64] < 1) {
        return;
    }
    v24 = 0;
    do {
        v25 = *(ptr_u *)(local_2c8 + (v24 << 3) + 56);
        if (v25 == NULL) goto continue_b55;
        if (v25->f0x118_16 == 0) goto continue_b55;
        v26 = *(ptr_u *)v25->f0x110_64;
        if (v26 == NULL) goto continue_b55;
        v27 = (struct s_14302cbd0_44 *)v26->f0x28_64;
        if (v27 == NULL) goto continue_b55;
        v28 = (struct s_14302cbd0_45 *)v25->f0xe8_64;
        if (v28 == NULL || v28->f0x8_16 == 0) {
            v29 = 0;
        } else {
            v29 = *(uint32_u *)(v28->f0x0_64 + 16);
        }
        v30 = v1->f0x128_32;
        v31 = v1->f0x124_32;
        v32 = v27->f0x20_32;
        v33 = v29 < v30 ? v29 : v30;
        v34 = v33 - v31;
        if (v33 <= v31) {
            v35 = v33;
        } else {
            v36 = sub_14503ff50(v1->f0x11c_32, v1->f0x120_32);
            v37 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v36))), 0, 32))) * (float)(~(v34 >> 31) & v34));
            v38 = v31 + v37;
            v35 = v37 < 0 ? v31 : (v38 < v33 ? v38 : v33);
        }
        if (v35 < 1) goto continue_b55;
        v39 = v23 + 240;
        v40 = *(uint32_u *)v39;
        if (v40 >= 1) {
            v41 = v23;
            v42 = v40;
            do {
                if (*(uint32_u *)v41 == v32) {
                    v43 = v41 + 20;
                    *(uint32_u *)v43 = *(uint32_u *)v43 + v35;
                    goto continue_b55;
                }
                v41 = v41 + 24;
                v42 = v42 - 1;
            } while (v42 != 0);
        }
        *(uint32_u *)v39 = v40 + 1;
        v44 = v23 + (int64_t)v40 * 24;
        *(uint32_u *)v44 = v32;
        *(uint64_u *)(v44 + 8) = 0;
        *(uint32_u *)(v44 + 16) = 1;
        *(uint32_u *)(v44 + 20) = v35;
    continue_b55:
        v24 = v24 + 1;
    } while (v24 < *(int32_u *)&local_290[64]);
    return;
}

void sub_14302d010(struct s_14302d010_0 *a1, void *a2, int32_t a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            if (*(uint64_u *)((void *)a1 + v2) == (uint64_t)a2) {
                return;
            }
            v2 = v2 + 8;
        } while ((uint64_t)((int64_t)v1 << 3) != v2);
    }
    if (((v1 >= a3) | (v1 > 7)) != 0) {
        return;
    }
    a1->f0x40_32 = v1 + 1;
    *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3)) = a2;
    return;
}
