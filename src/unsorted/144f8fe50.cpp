#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f8fe50.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14004c170.h"
#include "unsorted/1400f7d20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140e067c0.h"
#include "unsorted/144ad16c0.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/144f8f410.h"
#include "unsorted/144ffee30.h"
#include "unsorted/14500c5c0.h"

void class_1466d24d0::vf7(void *a2, struct class_1466d0d20 *a3, struct s_144f8fe50_3 *a4, uint64_t a5)
{
    struct s_144f8fe50_32 *v1;
    struct s_144f8fe50_33 *v2;
    uint128_t v3, v4, v8, v9, v10, v12, v14, v20, v26, v32, v33;
    uint16_t v5;
    void *v6, *v13, *v15;
    uint64_t v7;
    float v11;
    uint32_t v16, v17, v22, v23, v28, v29;
    struct s_144f8fe50_34 *v18;
    struct s_144e4bf10_0 *v19;
    struct s_144f8fe50_35 *v21;
    struct s_144f8fe50_36 *v24;
    struct s_144ad16c0_0 *v25;
    struct s_144f8fe50_37 *v27;
    struct s_144f8fe50_38 *v30;
    struct s_1400f7d20_0 *v31;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[80];

    v1 = (struct s_144f8fe50_32 *)a5;
    if (this->f0x58_8 == 1) {
        sub_144f8f9e0(v1, 24);
    }
    v2 = (struct s_144f8fe50_33 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    v3 = a3->f0x268_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = this->f0x18_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x10_64;
        v7 = (uint64_t)v5 - 1;
        v8 = *(uint128_t *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 5) + 16);
        if (v5 != 1) {
            v9 = *(uint128_t *)(((char *)(v6)) + 32);
            v10 = *(uint128_t *)(((char *)(v6)) + 48);
            if (as_f32((uint32_t)v9) > as_f32((uint32_t)v4)) {
                v11 = as_f32((uint32_t)*(uint128_t *)v6);
                v12 = v10;
                v10 = *(uint128_t *)(((char *)(v6)) + 16);
            } else {
                v11 = as_f32((uint32_t)v9);
                v13 = ((char *)(v6)) + 80;
                for (;;) {
                    if (v7 == 1) goto L_b4;
                    v9 = *(uint128_t *)(((char *)(v13)) - 16);
                    v12 = *(uint128_t *)v13;
                    if (as_f32((uint32_t)v9) > as_f32((uint32_t)v4)) break;
                    v7 = v7 - 1;
                    v11 = as_f32((uint32_t)v9);
                    v13 = ((char *)(v13)) + 32;
                    v10 = v12;
                }
            }
            v14 = (uint128_t)as_u32(as_f32((uint32_t)v4) - v11);
            v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_fsub32x4(v12, v10), v10);
        }
    } else {
        v15 = (void *)this->f0x28_64;
        if (v15 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)v15;
        }
    }
L_b4:
    if (v2 != NULL) {
        v16 = v2->f0x28_32;
        if (v16 != 0) {
            v17 = this->f0x30_32;
            v18 = ((struct s_144f8fe50_34 *)(*(ptr_u *)(v2->f0x20_64 + ((uint64_t)(v17 % v16) << 3))));
            while (v18 != NULL) {
                if (v17 != v18->f0x0_32) goto continue_144f8feee;
                v19 = (struct s_144e4bf10_0 *)v18->f0x8_64;
                if (v19 == NULL) break;
                *(uint128_t *)local_98 = v4;
                local_a8 = v8;
                sub_144e4bf10(v19, local_b8, &local_a8, local_98, ((uint64_t)(((char *)(a2)) + 944)));
                v8 = *(uint64_u *)local_b8;
                break;
            continue_144f8feee:
                v18 = (struct s_144f8fe50_34 *)v18->f0x10_64;
            }
        }
    }
    a4->f0x214_64 = v8;
    if ((v_sext32to64x2(~(uint64_t)v_eq32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0)) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        sub_144f8f9e0(v1, 22);
        sub_144ffee30(a2, a3, 0, this->f0x48_32, this->f0x4c_32, ((uint64_t)(local_98)));
        sub_14500d230(local_98, ((char *)((void *)a4)) + 452, ((char *)((void *)a4)) + 468, ((char *)((void *)a4)) + 484);
        v20 = *(uint128_t *)&local_98[64];
        a4->f0x204_64 = v20;
        a4->f0x20c_32 = (uint32_t)(v20 >> 64);
        a4->f0x210_32 = 0;
        a4->f0x21c_32 = this->f0x4c_32;
    }
    v1->f0x194_32 = this->f0x5c_32;
    v21 = (struct s_144f8fe50_35 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    if (v21 != NULL) {
        v22 = v21->f0x28_32;
        if (v22 != 0) {
            v23 = this->f0x30_32;
            v24 = ((struct s_144f8fe50_36 *)(*(ptr_u *)(v21->f0x20_64 + ((uint64_t)(v23 % v22) << 3))));
            if (v24 != NULL) {
                for (;;) {
                    if (v23 == v24->f0x0_32) {
                        v25 = (struct s_144ad16c0_0 *)v24->f0x8_64;
                        sub_144f902f0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), local_98);
                        if (v25 == NULL) goto L_144f8ff7d;
                        local_a8 = *(uint128_t *)local_98;
                        sub_144ad16c0(v25, local_b8, &local_a8);
                        goto L_144f8ff89;
                    }
                    v24 = (struct s_144f8fe50_36 *)v24->f0x10_64;
                    if (v24 == NULL) break;
                }
            }
        }
    }
    sub_144f902f0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), local_98);
L_144f8ff7d:
    *(uint128_t *)local_b8 = *(uint128_t *)local_98;
L_144f8ff89:
    v26 = *(uint128_u *)local_b8;
    v27 = (struct s_144f8fe50_37 *)sub_144e36e50(((struct s_14052fd70_32 *)(a3->f0x98_64)));
    if (v27 != NULL) {
        v28 = v27->f0x28_32;
        if (v28 != 0) {
            v29 = this->f0x30_32;
            v30 = ((struct s_144f8fe50_38 *)(*(ptr_u *)(v27->f0x20_64 + ((uint64_t)(v29 % v28) << 3))));
            if (v30 != NULL) {
                for (;;) {
                    if (v29 == v30->f0x0_32) {
                        v31 = (struct s_1400f7d20_0 *)v30->f0x8_64;
                        sub_144f902b0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), local_98);
                        if (v31 == NULL) goto L_144f8ffd4;
                        local_a8 = *(uint128_t *)local_98;
                        sub_1400f7d20(v31, local_b8, &local_a8);
                        goto L_144f8ffe4;
                    }
                    v30 = (struct s_144f8fe50_38 *)v30->f0x10_64;
                    if (v30 == NULL) break;
                }
            }
        }
    }
    sub_144f902b0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), local_98);
L_144f8ffd4:
    *(uint128_t *)local_b8 = *(uint128_t *)local_98;
L_144f8ffe4:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v26, v26, 2, 3, 3, 3), 0)) & 3) == 0) {
        v32 = *(uint128_u *)local_b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v32, v32, 2, 3, 3, 3), 0)) & 3) == 0) {
            return;
        }
    }
    sub_144f8f9e0(v1, 23);
    sub_144ffee30(a2, a3, 0, this->f0x50_32, this->f0x54_32, ((uint64_t)(local_98)));
    sub_14500d230(local_98, ((char *)((void *)v1)) + 320, ((char *)((void *)v1)) + 336, ((char *)((void *)v1)) + 352);
    v33 = *(uint128_t *)&local_98[64];
    v1->f0x180_64 = v33;
    v1->f0x188_32 = (uint32_t)(v33 >> 64);
    v1->f0x18c_32 = 0;
    v1->f0x190_32 = this->f0x54_32;
    return;
}

void sub_144f902b0(struct s_144f902b0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1->f0x18_64;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = u128(0xff800000ff800000, 0xff800000ff800000);
    v4 = 0;
    do {
        v3 = v_fmax_x86_32x4(v3, *(uint128_u *)(((char *)(v2)) + v4 + 16));
        v4 = v4 + 32;
    } while ((uint32_t)v1 << 5 != v4);
    *(uint128_t *)a2 = v3;
    return;
}

void sub_144f902f0(struct s_144f902f0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1->f0x18_64;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v4 = 0;
    do {
        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)(((char *)(v2)) + v4 + 16));
        v4 = v4 + 32;
    } while ((uint32_t)v1 << 5 != v4);
    *(uint128_t *)a2 = v3;
    return;
}
