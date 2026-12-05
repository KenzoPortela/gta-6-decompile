#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f5d020.h"
#include "unsorted/1400c3c60.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/1400c4030.h"
#include "unsorted/1400c4050.h"
#include "unsorted/1407f31c0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144f5d9a0.h"
#include "unsorted/1452d88f0.h"

void sub_144f5d020(struct s_144f5d020_0 *a1, struct s_144f5d3a0_0 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t v1, v2, v8, v9, v11, v14, v15, v27, v31, v33;
    float v3, v4;
    uint32_t v5, v17, v18;
    uint64_t v6, v13, v21, v23, v24, v28, v29;
    struct s_144f5d020_0 *v7;
    int32_t v10;
    struct s_144f5d020_32 *v12;
    void *v16, *v22, *v25, *v30, *v32;
    uint128_t v19, v20, v26;
    uint8_t local_71;

    v1 = a6;
    v2 = a5;
    v3 = as_f32(a7);
    v4 = as_f32(a8);
    if ((a1->f0x20_8 & 4) != 0) {
        sub_144f5d3a0(a2, a1, v3, v4, a3, 0, 0);
    } else {
        v5 = a1->f0x9c_32;
        if (v5 == 0) {
            if (a1->f0x34_32 == 0) {
                return;
            }
            v6 = 0;
            v7 = a1;
            v8 = (uint8_t)(uint64_t)a2;
            v9 = v2;
            v10 = 0;
            do {
                v11 = a1->f0x22c_8;
                v12 = *(ptr_u *)(a1->f0x38_64 + (v6 << 3));
                v13 = sub_144da4370(((uint64_t)v7 & 0xffffffffffffff00) | v12->f0x2c_8);
                v14 = a1->f0x22e_8;
                local_71 = v13;
                v15 = v14 & 2;
                v16 = (void *)a1->f0x88_64;
                if (((v15 == 0) | v9) == 0) {
                    v8 = (uint8_t)sub_1400c4030(v16, a1->f0x22d_8, (uint32_t)v6);
                } else {
                    v8 = v15 >> 1;
                }
                v17 = ((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & v11;
                v18 = v10 >> 24;
                ((void (*)(FD_ANYARGS))sub_144f5d390)(v16, a1->f0x200_64, v18,   &v19);
                if (v1 == 0 || v17 == 0) {
                    ((void (*)(FD_ANYARGS))sub_144f5d390)(v16, a1->f0x1d0_64, v18,   &v20);
                    v21 = *(uint64_u *)(v12->f0x0_64 + 80);
                    if (v21 != (uint64_t)sub_144f5d020) {
                        v9 = v2;
                        if (v21 != (uint64_t)class_14668c1e0__vf10) {
                            ((fn_t)v21)(v12, a2, v17 != 0, (uint8_t)v13, v8, v1, (uint32_t)v20, (uint32_t)v19);
                            goto continue_b15;
                        }
                        class_14668c1e0__vf10((struct class_14668c1e0 *)v12, a2, v17 != 0, (uint8_t)v13, v8, 0, (uint32_t)v20, (uint32_t)v19);
                        goto continue_b15;
                    }
                    sub_144f5d020(v12, a2, v17 != 0, 0, v8, v1, (uint32_t)v20, (uint32_t)v19);
                } else {
                    VCALL(v12, 10)(v12, a2, 1, (uint8_t)v13, v8, 1, (uint32_t)v19, (uint32_t)v19);
                }
                v9 = v2;
            continue_b15:
                v6 = v6 + 1;
                v7 = (struct s_144f5d020_0 *)__clobbered_rcx;
                v10 = v10 + 16777216;
            } while (v6 < a1->f0x34_32);
        } else {
            v22 = (void *)a1->f0xa0_64;
            v23 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            if (v1 != 0) {
                v24 = 0;
                do {
                    v25 = v22 + v24;
                    v26 = (uint128_t)as_u32(v4 * *(float_u *)(v25 + 12));
                    v27 = *(uint8_t *)(v25 + 16);
                    sub_144f5d3a0(a2, *(uint64_u *)v25, v26, v26, (v27 | a3) & 1, (v27 & 2) >> 1, ((v27 & 4) >> 2) | v2);
                    v24 = v24 + 24;
                } while (v23 != v24);
            } else {
                if (v2 != 0) {
                    v28 = 0;
                } else {
                    v29 = 0;
                    for (;;) {
                        v30 = v22 + v29;
                        v31 = *(uint8_t *)(v30 + 16);
                        sub_144f5d3a0(a2, *(uint64_u *)v30, v3 * *(float_u *)(v30 + 8), v4 * *(float_u *)(v30 + 12), (v31 | a3) & 1, (v31 & 2) >> 1, (v31 & 4) >> 2);
                        v29 = v29 + 24;
                        if (v23 == v29) {
                            return;
                        }
                    }
                }
                do {
                    v32 = v22 + v28;
                    v33 = *(uint8_t *)(v32 + 16);
                    sub_144f5d3a0(a2, *(uint64_u *)v32, v3 * *(float_u *)(v32 + 8), v4 * *(float_u *)(v32 + 12), (v33 | a3) & 1, (v33 & 2) >> 1, 1);
                    v28 = v28 + 24;
                } while (v23 != v28);
            }
        }
    }
    return;
}

void sub_144f5d390(void *a1, void *a2, uint64_t a3)
{
    return;
}

void sub_144f5d3a0(struct s_144f5d3a0_0 *a1, struct s_144f5d3a0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v7;
    uint32_t v4, v8, v9, v10, v20, v22, v24;
    struct s_144f5d3a0_32 *v5, *v11, *v12;
    uint64_t v6, v13, v14, v15, v18, v21;
    void *v16, *v17, *v23;
    struct s_144f5d3a0_33 *v19;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (struct s_144f5d3a0_32 *)a1->f0x8_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        do {
            if (v5->f0x0_64 == (uint64_t)a2) {
                v5->f0x8_64 = v_fadd32x4((uint128_t)v5->f0x8_64, v_shuffle32x4(a3, a4, 0, 4, 2, 3));
                v7 = v5->f0x10_8;
                v5->f0x10_8 = (v7 & 0xfb) | v1 | (uint8_t)(v3 == 0 ? (uint32_t)(v7 & 4) : 4);
                return;
            }
            v5 = (void *)v5 + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
    }
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v8 = a1->f0x4_32;
    if (v8 == a1->f0x0_32) {
        v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        if (v9 < 9) {
            v10 = v8;
            v11 = (void *)a1 + 16;
        } else {
            v11 = (struct s_144f5d3a0_32 *)sub_1452d88f0(((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
            v10 = a1->f0x4_32;
        }
        v12 = (struct s_144f5d3a0_32 *)a1->f0x8_64;
        if (v10 != 0) {
            v13 = v10;
            v14 = (v13 << 3) + (v13 << 4);
            v15 = 0;
            do {
                v16 = (void *)v11 + v15;
                if (v16 != NULL) {
                    v17 = (void *)v12 + v15;
                    *(uint64_u *)v16 = *(uint64_u *)v17;
                    *(uint64_u *)v17 = 0;
                    *(uint8_t *)(v16 + 16) = *(uint8_t *)(v17 + 16);
                    *(uint64_u *)(v16 + 8) = *(uint64_u *)(v17 + 8);
                }
                v15 = v15 + 24;
            } while (v14 != v15);
            v18 = 0;
            do {
                v19 = *(ptr_u *)((void *)v12 + v18);
                if (v19 == NULL) goto continue_b19;
                v20 = v19->f0x18_32;
                v19->f0x18_32 = v20 - 1;
                if (v20 == 1) {
                    VCALL(v19, 0)(v19, 1, v19);
                }
            continue_b19:
                v18 = v18 + 24;
            } while (v14 != v18);
            v12 = (struct s_144f5d3a0_32 *)a1->f0x8_64;
        }
        if ((uint64_t)a1 + 16 != (uint64_t)v12) {
            sub_144f5d9a0(v12);
        }
        a1->f0x8_64 = (uint64_t)v11;
        a1->f0x0_32 = v9;
        v21 = a1->f0x4_32;
    } else {
        v21 = v8;
        v11 = (struct s_144f5d3a0_32 *)a1->f0x8_64;
    }
    v22 = v21 + 1;
    a1->f0x4_32 = v22;
    if (v11 != NULL) {
        v23 = (void *)v11 + (uint64_t)(uint32_t)v21 * 24;
        *(ptr_u *)v23 = a2;
        *(uint32_u *)(v23 + 8) = a3;
        *(uint32_u *)(v23 + 12) = a4;
        *(uint8_t *)(v23 + 16) = (v3 << 2) | ((v2 << 1) | v1);
        return;
    }
    v24 = a2->f0x18_32;
    a2->f0x18_32 = v24 - 1;
    if (v24 != 1) {
        return;
    }
    VCALL(a2, 0)(a2, 1, v21, v22); return;
}
