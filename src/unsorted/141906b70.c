#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141906b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005030.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140609a20.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140a28500.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141b60480.h"
#include "unsorted/141b604c0.h"
#include "unsorted/142014860.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fa9440.h"
#include "unsorted/144fc2ca0.h"
#include "unsorted/144fd5f50.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1451a42f0.h"

int32_t sub_141906b70(uint32_t a1, int32_t a2, struct s_141906b90_2 *a3, uint32_t a4, uint32_t a5)
{
    return sub_141906b90(a1, (uint32_t)a2, a3, a4, 0, a5);
}

int32_t sub_141906b90(uint32_t a1, int32_t a2, struct s_141906b90_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbx;
    struct s_141906b90_32 *v1;
    uint8_t v2;
    uint64_t v3, v8, v9, v11, v18, v19, v21, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40,
        v41, v46, v48;
    uint32_t v4, v6, v7, v12, v16, v17, v22, v26, v45, v47;
    struct s_141906b90_33 *v5;
    void *v10, *v13, *v20, *v23, *v36, *v44;
    struct s_1451a42f0_0 *v14;
    struct s_141906b90_34 *v15;
    struct s_1451a42f0_0 *v24;
    int32_t v25;
    struct s_141906b90_35 *v35;
    uint16_t v42;
    struct s_141906b90_37 *v43;
    uint8_t local_c2;
    uint8_t local_c1[1];
    uint8_t local_c0[24];
    uint32_t local_a4;
    uint8_t local_a0[17];

    *(uint32_u *)&local_c0[8] = a4;
    v1 = (struct s_141906b90_32 *)sub_141907320(a1, (uint32_t)a2);
    v2 = (v1 != NULL) & (a3 != NULL);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    sub_144f61e80(&local_a4);
    v4 = local_a4;
    v5 = (struct s_141906b90_33 *)sub_144f61f30(v4);
    *(uint64_u *)local_c0 = 0xa931dda3c66227dc;
    v6 = v5->f0x248_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = v5->f0x250_64;
        v9 = v7 & 0xc66227dc;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint64_u *)v10;
        if (v11 != 0xa931dda3c66227dc && v11 != 0) {
            do {
                v9 = (uint32_t)(((v9 << 4) + (v8 + 16) - v8) >> 4) & v7;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
            } while (v11 != 0 && v11 != 0xa931dda3c66227dc);
        }
        if (v11 != 0) {
            v12 = ((uint64_t)v10 - v8) >> 4;
            for (;;) {
                if (v6 == v12) break;
                v13 = (void *)(v8 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_141906c82;
                if (v12 == v6) break;
                v14 = *(ptr_u *)(v13 + 8);
                goto L_b18;
            continue_141906c82:
                v12 = v12 + 1;
            }
        }
    }
    v14 = (struct s_1451a42f0_0 *)sub_140c275f0(v5->f0x270_64, 0xa931dda3c66227dc);
    if (v14 != NULL) {
        sub_140c27880((void *)v5 + 584, local_a0, local_c0);
        if (*(uint8_t *)&local_a0[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_a0 + ((uint64_t)*(uint32_u *)&local_a0[12] << 4) + 8) = v14;
        }
    }
L_b18:
    v15 = (struct s_141906b90_34 *)sub_144f61f30(v4);
    *(uint64_u *)local_c0 = 0x15d4b7f7c0a91446;
    v16 = v15->f0x248_32;
    if (v16 != 0) {
        v17 = v16 - 1;
        v18 = v15->f0x250_64;
        v19 = v17 & 0xc0a91446;
        v20 = (void *)(v18 + (v19 << 4));
        v21 = *(uint64_u *)v20;
        if (v21 != 0 && v21 != 0x15d4b7f7c0a91446) {
            do {
                v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                v20 = (void *)(v18 + (v19 << 4));
                v21 = *(uint64_u *)v20;
            } while (v21 != 0x15d4b7f7c0a91446 && v21 != 0);
        }
        if (v21 != 0) {
            v22 = ((uint64_t)v20 - v18) >> 4;
            for (;;) {
                if (v16 == v22) break;
                v23 = (void *)(v18 + ((uint64_t)v22 << 4));
                if (*(uint64_u *)v23 == 0) goto continue_141906d85;
                if (v22 == v16) break;
                v24 = *(ptr_u *)(v23 + 8);
                goto L_b35;
            continue_141906d85:
                v22 = v22 + 1;
            }
        }
    }
    v24 = (struct s_1451a42f0_0 *)sub_140c275f0(v15->f0x270_64, 0x15d4b7f7c0a91446);
    if (v24 != NULL) {
        sub_140c27880((void *)v15 + 584, local_a0, local_c0);
        if (*(uint8_t *)&local_a0[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_a0 + ((uint64_t)*(uint32_u *)&local_a0[12] << 4) + 8) = v24;
        }
    }
L_b35:
    v25 = a5;
    if (v25 != 0) {
        v26 = *(uint32_u *)&local_c0[8];
        *(ptr_u *)&local_c0[16] = v24;
        local_c2 = v2;
        v27 = sub_141907400(v26);
        a3->f0x0_64 = v1->f0x0_64;
        a3->f0x8_32 = v1->f0x8_32;
        v28 = sub_140aeb590(v1->f0x18_16, 0, v14);
        a3->f0x10_64 = v28;
        *(ptr_u *)&local_c0[8] = a3;
        v29 = *(uint64_u *)&g_14abce178;
        if (((v29 + 0x1fffff >= v28) & (v29 <= v28)) == 1) {
            v30 = *(uint64_u *)&g_14abce1e8;
            v31 = (uint64_t)&a3->f0x10_64 - v30;
            if (((v31 > 0xffffff) | ((uint64_t)&a3->f0x10_64 < v30)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v31 >> 9)) = 1;
            }
        }
        if (v1->f0x18_16 != 0) {
            v32 = 0;
            v33 = 0;
            do {
                *(uint32_u *)local_c0 = *(uint32_u *)&g_1498f70b0;
                sub_144fa9690(local_a0, v27, local_c0, 0);
                v34 = sub_141907150(local_a0, v1->f0x10_64 + v32, a1, v1->f0x0_32, a6, (int64_t)v25, 0, local_c1);
                v35 = (struct s_141906b90_35 *)a3->f0x10_64;
                v36 = (void *)v35 + v35->f0x10_32 * (uint32_t)v33;
                *(uint32_u *)(v36 + 40) = *(uint32_u *)(v1->f0x10_64 + (v33 << 3));
                *(uint32_u *)(v36 + 44) = v34;
                sub_144fa9760(local_a0);
                v33 = v33 + 1;
                v32 = v32 + 8;
            } while (v33 < v1->f0x18_16);
            v3 = v25;
        }
        v37 = sub_140aeb590(v1->f0x28_16, 0, *(uint64_u *)&local_c0[16]);
        v38 = *(uint64_u *)&local_c0[8] + 24;
        *(uint64_u *)v38 = v37;
        v39 = *(uint64_u *)&g_14abce178;
        if (((v39 + 0x1fffff >= v37) & (v39 <= v37)) == 1) {
            v40 = *(uint64_u *)&g_14abce1e8;
            v41 = v38 - v40;
            if (((v41 > 0xffffff) | (v38 < v40)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v41 >> 9)) = 1;
            }
        }
        v42 = v1->f0x28_16;
        v3 = (v3 & 0xffffffffffffff00) | local_c2;
        if (v42 != 0) {
            v43 = *(ptr_u *)v38;
            v44 = (void *)v1->f0x20_64;
            v45 = v43->f0x10_32;
            v46 = 0;
            v47 = 0;
            do {
                v48 = v46 + 1;
                *(uint32_u *)((void *)v43 + v47 + 40) = *(uint32_u *)(v44 + (v46 << 2));
                v46 = v48;
                v47 = v47 + v45;
            } while (v42 != v46);
        }
    } else {
        sub_141907000(a3, v1, v14, v24);
    }
    return v3;
}

void sub_141907000(struct s_141907000_0 *a1, struct s_141907000_1 *a2, struct s_1451a42f0_0 *a3, struct s_1451a42f0_0 *a4)
{
    uint64_t v1, v2, v3, v4, v9, v11, v12, v13, v14, v15, v20, v22;
    uint16_t v5, v16;
    struct s_141907000_32 *v6;
    void *v7, *v18;
    uint32_t v8, v10, v19, v21;
    struct s_141907000_33 *v17;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    v1 = sub_140aeb590(a2->f0x18_16, 0, a3);
    a1->f0x10_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a1->f0x10_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = a2->f0x18_16;
    if (v5 != 0) {
        v6 = (struct s_141907000_32 *)a1->f0x10_64;
        v7 = (void *)a2->f0x10_64;
        v8 = v6->f0x10_32;
        v9 = 0;
        v10 = 0;
        do {
            v11 = v9 + 1;
            *(uint64_u *)((void *)v6 + v10 + 40) = *(uint64_u *)(v7 + (v9 << 3));
            v9 = v11;
            v10 = v10 + v8;
        } while (v5 != v9);
    }
    v12 = sub_140aeb590(a2->f0x28_16, 0, a4);
    a1->f0x18_64 = v12;
    v13 = *(uint64_u *)&g_14abce178;
    if (((v13 + 0x1fffff >= v12) & (v13 <= v12)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&a1->f0x18_64 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)&a1->f0x18_64 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
        }
    }
    v16 = a2->f0x28_16;
    if (v16 != 0) {
        v17 = (struct s_141907000_33 *)a1->f0x18_64;
        v18 = (void *)a2->f0x20_64;
        v19 = v17->f0x10_32;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v20 + 1;
            *(uint32_u *)((void *)v17 + v21 + 40) = *(uint32_u *)(v18 + (v20 << 2));
            v20 = v22;
            v21 = v21 + v19;
        } while (v16 != v20);
    }
    return;
}

uint64_t sub_141907150(struct s_141907150_0 *a1, struct s_141907150_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v6, *v8, *v12, *v14, *v17, *v19;
    uint32_t v2, v7, v13, v20, v22, v23;
    int64_t v3;
    struct s_141907150_32 *v4;
    uint16_t v5, v10, v11, v16;
    struct s_141907150_33 *v9;
    uint8_t v15;
    uint64_t v18;
    struct s_142ec3f90_0 *v21;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (void *)a8;
    v2 = a7;
    *(ptr_u *)&local_4c[4] = a2;
    *(uint8_t *)v1 = 0;
    v3 = a2->f0x4_32;
    v4 = (struct s_141907150_32 *)sub_142014860(a3, v2);
    if (v4 == NULL) {
        return v3 * a6;
    }
    v5 = v4->f0x10_16;
    if (v5 == 0) {
        return v3 * a6;
    }
    v6 = (void *)v4->f0x8_64;
    v7 = a5;
    local_58 = a3;
    v8 = v6;
    do {
        v9 = (struct s_141907150_33 *)sub_141b604c0(*(uint32_u *)v8);
        if (v9 == NULL) goto continue_b23;
        v10 = v9->f0x10_16;
        if (v10 != 0) {
            if (v7 == 0) goto continue_b23;
            if (sub_142ec3f40(v9->f0x8_64, v10, v7) == 0) goto continue_b23;
        }
        if ((uint8_t)sub_141b60480(a1, v9->f0x38_32) == 0) goto continue_b23;
        v11 = v9->f0x20_16;
        if (v11 == 0) goto continue_b23;
        v12 = (void *)v9->f0x18_64;
        v13 = *(uint32_u *)*(uint64_u *)&local_4c[4];
        v14 = v12;
        v15 = 0;
        do {
            if (*(uint32_u *)v14 != a4) goto continue_b16;
            v16 = v9->f0x30_16;
            if (v16 == 0) goto continue_b16;
            v17 = (void *)v9->f0x28_64;
            v18 = 0;
            do {
                v19 = v17 + v18;
                if (*(uint32_u *)v19 == v13) {
                    v3 = f32_to_i64_trunc(f32_round_floor((float)v3 * *(float_u *)(v19 + 4)));
                    v15 = 1;
                }
                v18 = v18 + 8;
            } while ((uint32_t)v16 << 3 != v18);
        continue_b16:
            v14 = v14 + 4;
        } while ((uint64_t)v14 != (uint64_t)v12 + ((uint64_t)v11 << 2));
        if ((v15 & 1) == 0) goto continue_b23;
        v20 = a1->f0x0_32;
        if ((uint8_t)sub_144fc2ca0(v20) != 0) goto continue_b23;
        if ((((uint8_t)v20 != 0) | (uint8_t)sub_144fa9750(v20)) != 0) goto continue_b23;
        v21 = *(ptr_u *)(a1->f0x48_64 + 1320);
        if (v21 == NULL) goto continue_b23;
        v22 = a7;
        v23 = *(uint32_u *)v8;
        local_54 = v20;
        *(uint32_u *)local_4c = v23;
        local_50 = v22 != 2 ? local_58 : v13;
        if ((uint8_t)sub_142ec3f90(v21, &local_54, &local_50, local_4c) != 0) {
            *(uint8_t *)a8 = 1;
        }
    continue_b23:
        v8 = v8 + 4;
    } while ((uint64_t)v8 != (uint64_t)v6 + ((uint64_t)v5 << 2));
    return v3 * a6;
}

void *sub_141907320(uint32_t a1, int32_t a2)
{
    struct s_141907320_32 *v1;
    uint16_t v2, v9;
    struct s_141907320_33 *v3, *v5, *v10;
    uint64_t v4, v6, v11, v12;
    void *v7, *v13;
    uint32_t v8, v14;

    if (a2 < 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abb9aa8;
    v2 = v1->f0x38_16;
    if (v2 != 0) {
        v3 = (struct s_141907320_33 *)v1->f0x30_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + v6 * 40;
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a1 ? v6 : ~v6 + v4;
            v5 = (struct s_141907320_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && v5->f0x0_32 == a1 && v5->f0x20_16 > a2) {
            return (void *)((uint64_t)(uint32_t)a2 * 48 + v5->f0x18_64);
        }
    }
    v9 = v1->f0x50_16;
    if (v9 == 0) {
        return NULL;
    }
    v10 = (struct s_141907320_33 *)v1->f0x48_64;
    v11 = v9;
    v5 = v10;
    do {
        v12 = v11 >> 1;
        v13 = (void *)v5 + v12 * 40;
        v14 = *(uint32_u *)v13;
        v11 = v14 >= a1 ? v12 : ~v12 + v11;
        v5 = (struct s_141907320_33 *)(v14 < a1 ? (uint64_t)v13 + 40 : (uint64_t)v5);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v5 != (uint64_t)v10 + (uint64_t)v9 * 40 && v5->f0x0_32 == a1 && v5->f0x20_16 > a2) {
        return (void *)((uint64_t)(uint32_t)a2 * 48 + v5->f0x18_64);
    }
    return NULL;
}

uint64_t sub_141907400(uint32_t a1)
{
    struct s_141907400_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (a1 == 1) {
        if (v1 == NULL) {
            return sub_142ec0bd0(*(uint64_u *)&g_14a922bd8, 0xc0000002);
        }
        v2 = (void *)sub_1450ab0d0(v1->f0x9c_32);
        if (v2 == NULL) {
            return sub_142ec0bd0(*(uint64_u *)&g_14a922bd8, 0xc0000002);
        }
        v3 = VCALL(v2, 1)(v2);
        if ((uint8_t)sub_144fd5f50((uint32_t)v3) == 0) {
            return sub_142ec0bd0(*(uint64_u *)&g_14a922bd8, 0xc0000002);
        }
    } else {
        if (v1 == NULL) {
            return sub_142ec0bd0(*(uint64_u *)&g_14a922bd8, 0xc0000002);
        }
        v2 = (void *)sub_1450ab0d0(v1->f0x9c_32);
        if (v2 == NULL) {
            return sub_142ec0bd0(*(uint64_u *)&g_14a922bd8, 0xc0000002);
        }
    }
    return (uint64_t)v2;
}
