#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a88390.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140280e60.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/14060a8c0.h"
#include "unsorted/14060a900.h"
#include "unsorted/14060a9e0.h"
#include "unsorted/14060ab30.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140a69160.h"
#include "unsorted/140aef580.h"
#include "unsorted/140e76d90.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/14160b030.h"
#include "unsorted/141618ec0.h"
#include "unsorted/1443b9ee0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144faa920.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453a7680.h"

void class_1466db020::vf148()
{
    struct s_141a88390_32 *v1;
    struct s_141a88390_33 *v2;
    struct s_1450bc1b0_1 *v3;
    struct s_141a88390_34 *v4;
    struct s_141a88390_35 *v5;
    uint64_t v6, v7, v8;
    struct s_1452e2b10_0 *v9;
    uint8_t local_348[765];
    uint8_t local_38[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_141a88390_32 *)this->f0x10_64;
    v2 = (struct s_141a88390_33 *)sub_141618ec0(((struct class_146413570 *)(this)));
    sub_141a884b0(this);
    ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_348))->ctor(((struct s_140f21460_2 *)(v2)));
    *(uint8_t *)&local_348[764] = 1;
    v3 = (struct s_1450bc1b0_1 *)v2->f0x310_64;
    if ((((void *)local_348 == v2) | (v3 == NULL)) == 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(local_38)), v3);
    }
    sub_1411e4a00(((struct class_1465f5630 *)(this)), ((struct s_14014da20_46 *)(local_348)));
    v4 = (struct s_141a88390_34 *)sub_144dd79f0(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_141a88390_35 *)v4->f0x11e8_64;
        if (v5 != NULL) {
            v6 = v5->f0x28e0_64;
            if (v2->f0x32d_8 == 1) {
                v7 = v6 | 0x8000;
            } else {
                v7 = v6 & 0xffffffffffff7fff;
            }
            if (v2->f0x331_8 == 1) {
                v8 = v7 | 0x4000;
            } else {
                v8 = v7 & 0xffffffffffffbfff;
            }
            v5->f0x28e0_64 = v8;
        }
    }
    *(ptr_u *)local_348 = (void *)&g_1466dfa90;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_38[8]));
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)local_38);
    }
    sub_144ecf9b0();
    return;
}

void sub_141a884b0(struct class_1466db020 *a1)
{
    struct s_141a884b0_32 *v1;
    struct s_141a884b0_33 *v2;
    void *v3, *v47, *v48;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v42, v43, v44, v45;
    struct s_140a69640_0 *v25;
    struct s_141a884b0_34 *v26;
    struct s_141a884b0_35 *v27;
    uint64_t v28, v32, v33, v35, v37, v38, v39;
    bool v29;
    struct s_141a884b0_36 *v30;
    uint8_t v31, v34;
    struct s_141a884b0_37 *v36;
    uint32_t v40;
    struct s_1406b8d70_0 *v41;
    struct s_141a884b0_40 *v46;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[36];
    uint8_t local_138[36];
    uint8_t local_f8[129];

    v1 = (struct s_141a884b0_32 *)sub_141618ec0(((struct class_146413570 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a884b0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v1, 6)(v1, &local_1d8);
    sub_141a88a50(((struct s_141a88a50_0 *)(local_f8)));
    v3 = ((char *)((void *)v1)) + 496;
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v3, v2,   &v4);
    *(uint32_u *)&local_f8[16] = v4;
    v5 = local_1d8;
    v6 = v1->f0x2f4_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_f8[48] = v7;
    *(uint8_t *)&local_f8[128] = *(uint8_t *)&local_f8[128] | 1;
    *(uint128_t *)local_f8 = v5;
    *(uint64_u *)&local_178[16] = 0;
    *(uint32_u *)&local_178[32] = 0xffffffff;
    *(uint64_u *)&local_138[16] = 0;
    *(uint32_u *)&local_138[32] = 0xffffffff;
    sub_14060a860(((struct s_14060a860_0 *)(local_178)));
    sub_14060a860(((struct s_14060a860_0 *)(local_138)));
    local_198 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_198, &local_188);
    v8 = v_shuffle32x4(v7, local_1d8, 4, 5, 6, 3);
    v9 = v_shuffle32x4(local_188, 0x3f000000, 0, 1, 2, 4);
    *(uint128_t *)local_178 = v9;
    v10 = v_fsub32x4(v8, v9);
    *(uint128_t *)local_138 = v8;
    v11 = v_fmul32x4(v10, v10);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-6f) {
        v12 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
        v17 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), 0x3f800000));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0x3f800000);
        local_1a8 = v22;
        sub_14160b030(((struct s_1403930b0_47 *)(local_178)), ((struct s_140001550_33 *)(&local_1a8)));
        local_1b8 = v22;
        sub_14160b030(((struct s_1403930b0_47 *)(local_138)), ((struct s_140001550_33 *)(&local_1b8)));
        if (v1->f0x32c_8 != 1) {
            if ((uint8_t)sub_144ed25d0(v2->f0x9c_32) != 0) {
                v23 = 0x3f800000;
            } else {
                v23 = 0x3f000000;
            }
            v24 = v23;
        } else {
            v23 = v1->f0x324_32;
            v24 = v1->f0x328_32;
        }
        sub_14060a900(((struct s_14060a860_0 *)(local_178)), v23);
        sub_14060a8c0(((struct s_14060a860_0 *)(local_178)), v24);
        sub_14060a900(((struct s_14060a860_0 *)(local_138)), v23);
        sub_14060a8c0(((struct s_14060a860_0 *)(local_138)), v24);
    }
    v25 = (struct s_140a69640_0 *)sub_144dd79f0(v2->f0x9c_32);
    v26 = (struct s_141a884b0_34 *)sub_140a69640(v25);
    v27 = (struct s_141a884b0_35 *)sub_1414cc750(v25);
    v28 = ((uint64_t)(sub_1453a7e30(v25, 0)));
    sub_141a88aa0(v27, local_178, 2, ((struct s_141a88aa0_3 *)(local_f8)));
    v27->f0x2030_8 = v27->f0x2030_8 | 0x84;
    v29 = v26 == NULL;
    if (!v29) {
        v30 = (struct s_141a884b0_36 *)a1->f0x18_64;
        local_1f8 = v28;
        local_1f0 = (uint64_t)v2;
        if (v30 == NULL) {
            v31 = 0;
        } else {
            v31 = (v30->f0xd0_32 & 0x7ff) == 246;
        }
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_1e8)));
        sub_1414cbb70(v26, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), v27, ((struct s_1409027d0_1 *)(local_1e8)), 0, 0, v31);
        sub_140a6a910(v26);
        v32 = ((uint64_t)v1->f0x2fd_8 ^ 1) | (v26->f0x28e0_64 & 0xfffffffffffffffe);
        if (v1->f0x2fc_8 != 1) {
            v33 = v32 & 0xffffffffffffffef;
        } else {
            v33 = v32 | 0x10;
        }
        v34 = v1->f0x32f_8;
        if (v34 == 1) {
            v35 = v33 | 2;
        } else {
            v35 = v33 & 0xfffffffffffffffd;
        }
        v2 = (struct s_141a884b0_33 *)local_1f0;
        v36 = (struct s_141a884b0_37 *)local_1f8;
        if (v1->f0x330_8 == 1) {
            v37 = v35 | 0x2000000;
        } else {
            v37 = v35 & 0xfffffffffdffffff;
        }
        if (v34 != 0) {
            v38 = v37 | 0x20000;
        } else {
            v38 = v37 & 0xfffffffffffdffff;
        }
        if (v1->f0x331_8 == 1) {
            v39 = v38 | 0x4000;
        } else {
            v39 = v38 & 0xffffffffffffbfff;
        }
        v26->f0x28e0_64 = ((uint64_t)v1->f0x334_8 << 41) | (v39 & 0xfffffdffffffffff);
        v26->f0x2b00_32 = v1->f0x2f0_32;
        sub_1414c9f30(v26, v36->f0x90_32, v36->f0x94_32);
        sub_1405bda70(((struct s_1405bda70_0 *)(v26)), ((struct class_1466e16d8 *)(v3)));
    }
    v40 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v40) + 564) & 0x40) != 0) {
        v41 = (struct s_1406b8d70_0 *)sub_144fab120(v40);
        if (v41 != NULL) {
            if (*(uint8_t *)(((char *)(sub_1406b8d70(v41))) + 9) == 1) {
                local_1c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_1c8, local_1e8);
                *(uint32_u *)&local_1e8[8] = 0;
                v42 = *(uint128_t *)&local_f8[48];
                v43 = v_fsub32x4(*(uint128_t *)local_1e8, v_shuffle32x4(0, local_1d8, 4, 5, 2, 7));
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_fmul32x4(v42, v42)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if (!v29) {
                        v26->f0x28e0_8 = v26->f0x28e0_8 | 8;
                    }
                    v46 = (struct s_141a884b0_40 *)sub_1443b9ee0(a1);
                    v46->f0x32e_8 = 1;
                    v46->f0x320_32 = 0x3dcccccd;
                    v46->f0x2fd_8 = 1;
                }
            }
        }
    }
    v47 = *(ptr_u *)&local_138[16];
    if (v47 != NULL) {
        VCALL(v47, 0)(v47, 1);
    }
    v48 = *(ptr_u *)&local_178[16];
    if (v48 != NULL) {
        VCALL(v48, 0)(v48, 1);
    }
    return;
}

struct s_141a88a50_0 *sub_141a88a50(struct s_141a88a50_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0xbf800000471c4000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x4000000040000000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x4000000040000000;
    a1->f0x40_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = 0;
    a1->f0x5c_32 = 0;
    a1->f0x80_8 = a1->f0x80_8 & 0xe8;
    return a1;
}

void sub_141a88aa0(struct s_141a88aa0_0 *a1, void *a2, int32_t a3, struct s_141a88aa0_3 *a4)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v10, v15, v18;
    void *v3, *v4, *v5, *v6, *v11, *v12, *v13, *v14, *v16, *v17, *v19, *v20, *v21, *v22, *v24;
    int32_t v7;
    float v23;

    sub_14060a9e0(a1);
    if (a3 < 2) {
        v1 = a1->f0x14_32;
        if (v1 == 0) {
            a1->f0x10_64 = 128;
            return;
        }
        v2 = 0;
        do {
            v3 = ((char *)((void *)a1)) + v2;
            v4 = ((char *)(v3)) + 57;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xed;
            v5 = ((char *)(v3)) + 48;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 64;
        } while ((uint64_t)v1 << 6 != v2);
        a1->f0x10_64 = 128;
    } else {
        v7 = a1->f0x10_32;
        v8 = a1->f0x14_32;
        v9 = a3 >= v7 ? v7 : a3;
        if (v8 >= v9) {
            if (v8 > v9) {
                v10 = (uint64_t)v9 << 6;
                do {
                    v11 = ((char *)((void *)a1)) + v10;
                    v12 = ((char *)(v11)) + 57;
                    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xed;
                    v13 = ((char *)(v11)) + 48;
                    v14 = *(ptr_u *)v13;
                    if (v14 != NULL) {
                        VCALL(v14, 0)(v14, 1);
                        *(uint64_u *)v13 = 0;
                    }
                    v10 = v10 + 64;
                } while ((uint64_t)v8 << 6 != v10);
            }
        } else {
            v15 = (uint64_t)v8 << 6;
            do {
                v16 = ((char *)((void *)a1)) + v15;
                *(uint64_u *)(((char *)(v16)) + 48) = 0;
                *(uint32_u *)(((char *)(v16)) + 64) = 0xffffffff;
                v15 = v15 + 64;
            } while ((uint64_t)v9 << 6 != v15);
        }
        v17 = ((char *)((void *)a1)) + 32;
        a1->f0x14_32 = v9;
        memcpy(v17, a2, (int64_t)(int32_t)v9 << 6);
        if (v7 >= 1) {
            v18 = 0;
            do {
                v19 = ((char *)((void *)a1)) + v18;
                *(uint64_u *)(((char *)(v19)) + 48) = 0;
                *(uint32_u *)(((char *)(v19)) + 56) = 1024;
                v20 = ((char *)(v19)) + 72;
                *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfe;
                v18 = v18 + 64;
            } while ((uint64_t)((int32_t)v9 > 1 ? v9 : 1) << 6 != v18);
        }
        v21 = ((char *)(v17)) + ((uint64_t)(v9 - 1) << 6);
        v22 = ((char *)((void *)a1)) + 8224;
        *(uint128_t *)v22 = *(uint128_t *)v21;
        a1->f0x202c_32 = 0x3f800000;
        if (a4 == NULL) {
            a1->f0x2031_8 = a1->f0x2031_8 | 1;
            return;
        }
        *(uint128_t *)v22 = v_shuffle32x4(*(uint128_t *)v22, *(uint128_u *)(((char *)((void *)a4)) + 48), 0, 1, 2, 7);
        v23 = a4->f0x10_f32;
        if (v23 != 40000.0f) {
            v24 = ((char *)(v21)) + 41;
            *(uint8_t *)v24 = *(uint8_t *)v24 | 0x10;
            *(uint8_t *)(((char *)(v21)) + 49) = f32_to_i32_trunc(f32_fma(v23, 40.743664f, 256.5f));
        }
        sub_14060ab30(a1, a4->f0x54_32);
        a1->f0x2031_8 = a1->f0x2031_8 | 1;
    }
    return;
}
