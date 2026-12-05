#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145748ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140018d40.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140077e40.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14031a840.h"
#include "unsorted/140471330.h"
#include "unsorted/140512e20.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14054f830.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140947ff0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140b4c230.h"
#include "unsorted/140bca140.h"
#include "unsorted/140d60310.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/14120ab50.h"
#include "unsorted/141213170.h"
#include "unsorted/141269f80.h"
#include "unsorted/141275680.h"
#include "unsorted/141275720.h"
#include "unsorted/1412be990.h"
#include "unsorted/1412c7810.h"
#include "unsorted/14130ca10.h"
#include "unsorted/14179ef30.h"
#include "unsorted/1419992b0.h"
#include "unsorted/141bae830.h"
#include "unsorted/1430ecc70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e67ff0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f85630.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14509a740.h"
#include "unsorted/1451b9ca0.h"
#include "unsorted/14521f310.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/1452fe1d0.h"
#include "unsorted/145503b80.h"
#include "unsorted/145748ae0.h"

void sub_145748ca0(struct s_145748ca0_0 *a1, struct s_145748ca0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_11;

    if (sub_144eae890(a1->f0x4_32) == (uint64_t)a2) {
        if (((uint32_t)a1->f0x18_8 | 2) == 3) {
            return;
        }
    }
    local_11 = 1;
    sub_140471330(a1, &local_11);
    v1 = a2->f0x9c_32;
    if (v1 != a1->f0x4_32) {
        a1->f0x4_32 = v1;
    }
    v2 = sub_144fd53c0();
    if ((uint32_t)v2 == (uint32_t)sub_145748d20(a1)) {
        return;
    }
    sub_145748d10(a1, (uint32_t)v2); return;
}

void sub_145748d10(void *a1, uint32_t a2)
{
    sub_145748d30(((uint64_t)(a1)), a2); return;
}

int32_t sub_145748d20(void *a1)
{
    return sub_145748e40(((uint64_t)(a1)));
}

void sub_145748d30(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v6;
    void *v5;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9522c0)));
    if (a2 == 0) {
        v1 = sub_1457491b0(a1);
        if ((uint32_t)v1 != -1) {
            sub_1430ee660((uint32_t)v1);
        }
    } else {
        sub_145749990(((struct s_1400155c0_1 *)(local_30)), &local_38);
        v2 = *(uint32_u *)&local_30[12];
        if (*(uint8_t *)&local_30[16] == 0) {
            v3 = v2 >> 4;
            v4 = v2 & 0xf;
            v5 = *(ptr_u *)local_30;
        } else {
            v5 = *(ptr_u *)local_30;
            v6 = v2 & 0xf;
            v3 = v2 >> 4;
            *(uint64_u *)(((char *)(v5)) + v3 * 272 + (v6 << 4) + 16) = a1;
            v4 = v6;
        }
        *(uint32_u *)(((char *)(v5)) + v3 * 272 + (v4 << 4) + 24) = a2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9522c0))); return;
}

void sub_145748de0(struct class_1466beb80 *a1)
{
    struct class_1466c1590 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    sub_145748ae0(a1, 3000);
    v1 = (struct class_1466c1590 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1466c1590 *)(v1))->ctor(34);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v1)), 0);
    sub_144ecf9b0(); return;
}

int32_t sub_145748e40(uint64_t a1)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5, v6, v8;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9522c0)));
    v1 = sub_1457491b0(a1);
    v2 = *(uint32_u *)&g_14a952310;
    v3 = *(ptr_u *)&g_14a952318;
    v4 = v2 << 4;
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v1 != v4) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v1 >> 4) * 272 + ((uint32_t)v1 & 0xf)))) break;
                v5 = (uint32_t)v1 + 1;
                if (v4 == v5) {
                    v6 = v4;
                    goto L_b1;
                }
                v1 = v5;
            }
        }
        v6 = v1;
    } else {
        v6 = v4;
    }
L_b1:
    v7 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v8 = *(uint32_u *)(((char *)(v3)) + (v7 + 16) + 8);
    } else {
        v8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9522c0)));
    return v8;
}

void sub_145748f00(struct s_1457493d0_1 *a1, struct s_145748f00_1 *a2, uint32_t a3)
{
    struct s_145748f00_32 *v1;
    struct s_145748f00_33 *v2;
    uint32_t v3, v11, v23;
    uint64_t v4, v5, v7, v9, v13, v14, v16, v17, v26;
    struct s_145748f00_35 *v6;
    struct s_145748f00_34 *v8;
    uint16_t v10;
    bool v12;
    void *v15;
    uint128_t v18, v19, v20, v21, v22, v24, v25, v27, v29, v30;
    float v28;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint16_t)a3 == 0xffff) {
        return;
    }
    v1 = (struct s_145748f00_32 *)sub_14094fd30(a3);
    v2 = (struct s_145748f00_33 *)sub_14120ab50(a3);
    sub_1412c36d0(v2, ((char *)((void *)a2)) + 12);
    v3 = a2->f0xc_32;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff) {
        v5 = v3;
        v6 = NULL;
        *(uint32_u *)local_9c = (v5 & 0xffffffffffffff00) | 1;
    } else if ((uint32_t)v4 > 4799) {
        v7 = v3;
        v6 = NULL;
        *(uint32_u *)local_9c = (v7 & 0xffffffffffffff00) | 1;
    } else {
        v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
        if (v8 == NULL) {
            v9 = v3;
            v6 = NULL;
            *(uint32_u *)local_9c = (v9 & 0xffffffffffffff00) | 1;
        } else {
            v10 = v8->f0x8_16;
            v11 = v3 >> 16;
            v12 = v8->f0x48_16 != 0;
            if (v11 >= v10) {
                v13 = v11;
                v6 = NULL;
                *(uint32_u *)local_9c = (v13 & 0xffffffffffffff00) | 1;
            } else if (((v10 != 0) | v12) == 0) {
                v14 = v11;
                v6 = NULL;
                *(uint32_u *)local_9c = (v14 & 0xffffffffffffff00) | 1;
            } else {
                v15 = (void *)v8->f0x0_64;
                if (v15 == NULL) {
                    v16 = v11;
                    v6 = NULL;
                    *(uint32_u *)local_9c = (v16 & 0xffffffffffffff00) | 1;
                } else {
                    *(uint32_u *)local_9c = 0;
                    v6 = ((struct s_140001000_32 *)(((char *)(v15)) + (uint64_t)v11 * 52));
                    *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_u *)v6;
                }
            }
        }
    }
    sub_140950650(v2->f0x0_32, &local_78);
    v17 = v2->f0x10_64;
    v18 = v2->f0xc_32;
    v19 = v_shuffle32x4(v_shuffle32x4(insert128(v18, v17, 64, 64), (uint128_t)v17, 0, 2, 5, 7), v18, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a2)) + 240) = v19;
    ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v2->f0x0_32,   &v20);
    a2->f0xd4_32 = v20;
    ((void (*)(FD_ANYARGS))sub_14094fdc0)(v2->f0x0_32,   &v21);
    a2->f0xd0_32 = v21;
    v22 = (uint128_t)as_u32(as_f32((uint32_t)v20) * -0.5f);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_78, v19);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = local_78;
    a2->f0x8_32 = 1;
    a2->f0x14_8 = (uint8_t)sub_1457493d0(v1, a1, v2, ((char *)((void *)a2)) + 12);
    a2->f0x18_32 = a3;
    v23 = v2->f0x0_32;
    ((void (*)(FD_ANYARGS))sub_14094fdc0)(v23,   &v24);
    ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v23,   &v25);
    v26 = v2->f0x10_64;
    v27 = v2->f0xc_32;
    local_98 = local_78;
    local_88 = v_shuffle32x4(v_shuffle32x4(insert128(v27, v26, 64, 64), (uint128_t)v26, 0, 2, 5, 7), v27, 0, 1, 2, 4);
    sub_14521f310(((struct s_14096bda0_0 *)(((char *)((void *)a2)) + 80)), &local_88, &local_98, v25, (uint32_t)v24, 1);
    v28 = f32_fma(as_f32(v1->f0x28_32 & 0x7fffffff), 2.0f, -1.0f);
    v29 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0x3fa000003fa00000, 0x3fa000003fa00000), insert128(0x3fe00000, as_u32(f32_fma(f32_min_x86(1.0f, v28), 1.75f, 1.25f)), 0, 32));
    if (*(uint8_t *)local_9c != 0 || v6->f0x2b_8 >= 5) {
        v30 = 0xbe4ccccd;
    } else {
        v29 = 0x40800000;
        v30 = 0x3f000000;
    }
    sub_1412752d0(((struct s_140096250_33 *)(a2)), as_f32((uint32_t)v29) + as_f32((uint32_t)v29), v30);
    return;
}

int32_t sub_1457491b0(uint64_t a1)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15;
    uint64_t v2, v4;
    void *v3, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14a952310;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_14a952318;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v9)) + (v13 << 4) + 16) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                if (v14 == 0) break;
                v12 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}

struct class_1466bf460 *class_1466bf460::ctor(struct s_140fdecc0_1 *a2, struct s_14003d350_38 *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_145749280_32 *v2;
    uint32_t v3, v4;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bf460_vtbl *)((void *)&g_1466bf460));
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2cf_64 = 0;
    this->f0x2d8_32 = 0x1ffff;
    if (a3 != NULL) {
        v1 = a3->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    } else {
        v4 = 0x1ffff;
    }
    this->f0x2d8_32 = v4;
    this->f0x2e4_8 = a4;
    this->f0x2dc_64 = 0x4170000041c80000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d1;
    if ((*(uint8_t *)&g_14a95504a & 2) == 0) {
        *(uint64_u *)&g_14a955048 = *(uint64_u *)&g_14a955048 | 0x20000;
    }
    if ((*(uint8_t *)&g_14a9550ca & 2) == 0) {
        *(uint64_u *)&g_14a9550c8 = *(uint64_u *)&g_14a9550c8 | 0x20000;
    }
    return this;
}

void sub_145749390(struct class_1466beb80 *a1, struct s_145749390_1 *a2)
{
    struct s_14179ef30_0 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_144ee7290(a2->f0x9c_32) != 0) {
        v1 = (struct s_14179ef30_0 *)a1->f0x3b0_64;
        if (v1 != NULL) {
            sub_14179ef30(v1);
        }
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1457493d0(struct s_1457493d0_0 *a1, struct s_1457493d0_1 *a2, struct s_1457493d0_2 *a3, void *a4)
{
    uint64_t rbp;
    int64_t v1, v46;
    struct s_1457493d0_32 *v2;
    uint32_t v3, v8, v13, v31, v45, v48;
    struct s_1457493d0_33 *v4;
    uint64_t v5, v9, v10, v15, v30, v32, v36, v37, v49, v61, v62, v63;
    float v6, v47, v59, v60;
    int32_t v7, v27, v28, v29;
    struct s_1457493d0_35 *v11;
    uint16_t v12;
    bool v14;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v33, v34, v35, v38, v39, v40, v41, v42,
        v43, v44, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint8_t v26;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
        return v1;
    }
    v2 = (struct s_1457493d0_32 *)a2->f0x20_64;
    v3 = v2->f0x5c_32;
    if ((uint8_t)sub_145749950(v3) != 0) {
        return v1;
    }
    if ((uint8_t)sub_140512e20(v3) != 0) {
        return v1;
    }
    if ((uint8_t)sub_144e67ff0(v2) != 0) {
        return v1;
    }
    v4 = (struct s_1457493d0_33 *)sub_144f85630(a2->f0x9c_32);
    v5 = sub_144eb5740(v4->f0x0_16, v4->f0x8_16);
    v6 = a1->f0x3c_f32;
    if ((uint8_t)sub_140950720(a1->f0x28_32, v6) != 0) {
        if (v6 >= 1.0f) {
            return v1;
        }
        if ((uint8_t)v5 != 0) {
            v7 = (uint32_t)sub_144f4aa40(v4, a4);
            if (v7 < 1) {
                return v1;
            }
            v8 = *(uint32_u *)a4;
            v9 = (uint64_t)v8 & 0xffff;
            if (v9 != 0xffff) {
                if ((uint32_t)v9 > 4799) {
                    v10 = 0;
                } else {
                    v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v9 << 3) + 3120)));
                    if (v11 == NULL) {
                        v10 = 0;
                    } else {
                        v12 = v11->f0x8_16;
                        v13 = v8 >> 16;
                        v14 = v11->f0x48_16 != 0;
                        if (v13 >= v12 || ((v12 != 0) | v14) == 0) {
                            v10 = 0;
                        } else {
                            v10 = (uint64_t)v13 * 52 + v11->f0x0_64;
                        }
                    }
                }
            } else {
                v10 = 0;
            }
            v15 = sub_144eb7050(v4, (uint32_t)(v7 - 1));
            if (((v15 == 0) | (v10 == 0)) != 0) {
                return v1;
            }
            v16 = v_fsub32x4(*(uint128_u *)v10, *(uint128_u *)v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            sub_140950650(a3->f0x0_32, &local_e8);
            v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v16, local_e8)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        } else {
            sub_140950650(a3->f0x0_32, &local_f8);
            VCALL(a2, 142)(a2, &local_108, 0);
            v24 = v_shuffle32x4(v_fmul32x4(local_108, local_f8), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v23 = v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        }
        v26 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    } else {
        if ((uint8_t)v5 != 0) {
            v27 = (uint32_t)sub_144eb6c10(v4);
            if (v27 >= 4) {
                v28 = (uint32_t)sub_144f4aa40(v4, a4);
                v29 = v28 > 2 ? v28 : v27 - 1;
                v30 = sub_144eb7050(v4, (uint32_t)v29);
                v31 = v29 - 1;
                v32 = sub_144eb7050(v4, v31);
                if (v30 != 0 && v32 != 0) {
                    v33 = *(uint128_u *)v30;
                    v34 = *(uint128_u *)v32;
                    v35 = v_fsub32x4(v33, v34);
                    v36 = ((uint64_t)(sub_14509acd0(v4, v31)));
                    if (v36 != 0 && ((*(uint8_t *)(v36 + 27) == 0) | (*(uint8_t *)(v36 + 26) == 0)) == 0 && (*(uint8_t *)(v36 + 20) & 0x20) == 0) {
                        v37 = a3->f0x10_64;
                        v38 = a3->f0xc_32;
                        v39 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v38, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v38, 0, 1, 2, 4), v33);
                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = rsqrtps(v42);
                        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_fmul32x4(v39, v_shuffle32x4(v35, v35, 1, 0, 6, 7)));
                        if (as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) > as_f32((uint32_t)v44)) {
                            return v1;
                        }
                    }
                    v45 = a3->f0x0_32;
                    if (v45 < 0x2000000 || (int32_t)((uint32_t)a1->f0x5c_8 - 3) < (int32_t)(v45 >> 24)) {
                        v46 = v31;
                        v47 = 12.0f;
                        for (;;) {
                            v48 = v46 - 1;
                            v1 = v48;
                            v49 = sub_144eb7050(v4, v48);
                            if (v49 == 0) break;
                            v50 = *(uint128_u *)v49;
                            v51 = v_fsub32x4(v34, v50);
                            if (v47 >= 4.0f) {
                                v52 = v_shuffle32x4(v_fmul32x4(v51, v35), 0, 0, 1, 2, 7);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
                                }
                            }
                            if (v47 >= 0.0f) {
                                sub_140950650(a3->f0x0_32, &local_118);
                                v54 = v_shuffle32x4(v_fmul32x4(v51, local_118), 0, 0, 1, 2, 7);
                                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), u128(0xbf35c28fbf35c28f, 0xbf35c28fbf35c28f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
                                }
                            }
                            v56 = v_fsub32x4(v50, v33);
                            v57 = v_fmul32x4(v56, v56);
                            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                            v59 = as_f32(rsqrtss((uint32_t)v58));
                            v60 = v47 - as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v58)), 0, 32) & insert128(v58, as_u32(f32_fma(f32_fma(v59 * v59 * as_f32((uint32_t)v58), -0.5f, 0.5f), v59, v59) * as_f32((uint32_t)v58)), 0, 32)));
                            if (!(v60 > 0.0f) || (uint32_t)v46 < 2) break;
                            v46 = v1;
                            v47 = v60;
                            v33 = v34;
                            v34 = v50;
                        }
                    }
                }
            }
        }
        if (*(int8_t *)(sub_144fe39f0(a2->f0x9c_32) + 97) < 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
        }
        v61 = *(uint64_u *)&g_146df5b88;
        v62 = v61 >> 32;
        v63 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + v62;
        *(uint64_u *)&g_146df5b88 = v63;
        v26 = a1->f0x3c_f32 > (float)(int32_t)((uint32_t)v63 & 0x7fff) * 3.051851e-5f;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(2 - v26);
}

int8_t sub_145749950(uint32_t a1)
{
    struct s_145749950_32 *v1;
    struct s_145749950_33 *v2;
    struct s_145749950_34 *v3;

    v1 = (struct s_145749950_32 *)sub_144e929d0(a1);
    v2 = (struct s_145749950_33 *)sub_141275680(((struct s_140049890_33 *)(*(uint64_u *)&g_14a922f30)), v1->f0x60_64);
    v3 = ((struct s_140755c60_0 *)(*(ptr_u *)((v2->f0x19_8 != 0 ? (uint64_t)v2 : 0) + 16)));
    return sub_1402f4220(v3->f0x54_32, ((void *)(v3->f0x58_64)), 0xc8c3f39f);
}

void sub_145749990(struct s_145749990_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v5, v7;
    void *v6, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_14a952310;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_14a952318;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v11)) + (v15 << 4) + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b22;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b22:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v6;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_14a952314;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                *(uint32_u *)&g_14a952314 = *(uint32_u *)&g_14a952314 + 1;
                v25 = (v10 << 4) | v24;
                v26 = *(ptr_u *)&g_14a952318;
                v27 = *(uint32_u *)&g_14a952310 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a1->f0x0_64 = (uint64_t)v26;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_14574a100(v2 << 1);
    }
    return;
}

void sub_145749b80(struct class_1466beb80 *a1, struct s_145749b80_1 *a2)
{
    uint32_t v1, v5, v12, v14;
    struct s_145749b80_32 *v2;
    float v3, v8;
    uint8_t v4, v13, v15, v17;
    struct s_141275720_0 *v6;
    uint64_t v7;
    struct s_145749b80_33 *v9;
    struct s_145749b80_34 *v10;
    struct s_145749b80_35 *v11;
    struct class_1466c0cb0 *v16;
    void *v18;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[101];
    uint8_t local_118[193];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_145749b80_32 *)sub_144fe39f0(v1);
    if (v2 == NULL) {
        v3 = 5.0f;
    } else {
        v4 = v2->f0x60_32;
        if ((v4 & 2) != 0) {
            v3 = *(float_u *)(g_14616c1a8 + ((uint64_t)((v4 & 4) == 0) << 2));
        } else {
            v3 = 5.0f;
        }
    }
    v5 = a1->f0x488_32;
    if (v5 == 3) {
        v6 = (struct s_141275720_0 *)sub_144eb34d0(v1);
        if (v6 != NULL) {
            sub_141275720(v6);
        }
        sub_1402fe3a0(((void *)(a1->f0x3b0_64 + 2532)));
        v7 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
        if (v7 != 0) {
            sub_140bca730(((void *)(v7 + 0x3d38)), 1, 5, 0);
        }
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
        *(ptr_u *)local_188 = (void *)&g_146714218;
        *(uint128_t *)&local_188[48] = 0;
        *(uint32_u *)&local_188[64] = a1->f0x140_32;
        *(uint128_u *)&local_188[72] = 0;
        *(uint32_u *)&local_188[88] = 0;
        *(uint32_u *)&local_188[92] = a1->f0x15c_32;
        *(uint32_u *)&local_188[96] = 0;
        *(uint8_t *)&local_188[100] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_t *)&local_118[16] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_118[32] = 0;
        *(uint8_t *)&local_118[48] = a1->f0x1a0_8;
        *(uint128_u *)&local_118[56] = 0;
        *(uint8_t *)&local_118[72] = a1->f0x1b8_8;
        *(uint32_u *)&local_118[96] = 0;
        *(uint128_t *)&local_118[80] = 0;
        v8 = a1->f0x1d4_f32;
        *(uint32_u *)&local_118[104] = 0;
        *(uint8_t *)&local_118[108] = 0;
        *(uint128_t *)&local_118[112] = 0;
        *(uint32_u *)&local_118[128] = a1->f0x1f0_32;
        *(uint32_u *)&local_118[132] = a1->f0x1f4_32;
        *(uint128_t *)&local_118[144] = 0;
        *(uint128_t *)&local_118[160] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_118[176] = 0;
        *(uint8_t *)&local_118[192] = a1->f0x230_8;
        *(float_u *)&local_118[100] = f32_min_x86(v8, v3);
        if ((*(uint8_t *)(a1->f0x3a8_64 + 20) & 0x10) != 0) {
            *(float_u *)&local_118[100] = v8;
        }
        sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), local_198);
        sub_1452fe1a0(local_188, local_198);
        sub_1452fe1d0(((struct s_1401774e0_36 *)(a1)), &local_1f8);
        sub_1451b9ca0(local_118, &local_1f8);
        if (*(uint8_t *)&local_118[48] == 0) {
            *(uint8_t *)&local_118[48] = 1;
        }
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_188)), 1))), 0);
    } else {
        if ((uint8_t)sub_14126bf40(v5) == 0) {
            sub_144ecf9b0();
            return;
        }
        v9 = (struct s_145749b80_33 *)a1->f0x2a0_64;
        if (v9 == NULL) {
            sub_144ecf9b0();
            return;
        }
        v10 = (struct s_145749b80_34 *)sub_141bae830(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
        if (v10 != NULL) {
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a1e8388));
            v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10->f0x118_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
        *(ptr_u *)local_188 = (void *)&g_146714218;
        *(uint128_t *)&local_188[48] = 0;
        *(uint32_u *)&local_188[64] = a1->f0x140_32;
        *(uint128_u *)&local_188[72] = 0;
        *(uint32_u *)&local_188[88] = 0;
        *(uint32_u *)&local_188[92] = a1->f0x15c_32;
        *(uint32_u *)&local_188[96] = 0;
        *(uint8_t *)&local_188[100] = 0;
        *(uint128_t *)local_118 = 0;
        *(uint128_t *)&local_118[16] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_118[32] = 0;
        *(uint8_t *)&local_118[48] = a1->f0x1a0_8;
        *(uint128_u *)&local_118[56] = 0;
        *(uint8_t *)&local_118[72] = a1->f0x1b8_8;
        *(uint32_u *)&local_118[96] = 0;
        *(uint128_t *)&local_118[80] = 0;
        *(uint32_u *)&local_118[100] = a1->f0x1d4_32;
        *(uint32_u *)&local_118[104] = 0;
        *(uint8_t *)&local_118[108] = 0;
        *(uint128_t *)&local_118[112] = 0;
        *(uint32_u *)&local_118[128] = a1->f0x1f0_32;
        *(uint32_u *)&local_118[132] = a1->f0x1f4_32;
        *(uint128_t *)&local_118[144] = 0;
        *(uint128_t *)&local_118[160] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_118[176] = 0;
        *(uint8_t *)&local_118[192] = a1->f0x230_8;
        local_1a8 = *(uint128_t *)(((char *)((void *)v9)) + 240);
        sub_1452fe1a0(local_188, &local_1a8);
        *(float_u *)&local_118[100] = v3;
        v13 = a1->f0x2f0_16;
        if ((v13 & 1) != 0) {
            v14 = *(uint32_u *)&local_188[64];
            if (!((v14 >> 17) & 1)) {
                *(uint32_u *)&local_188[64] = v14 | 0x20000;
            }
        }
        v15 = v9->f0x14_8;
        v16 = (struct class_1466c0cb0 *)sub_14130ca10();
        if (v16 != NULL) {
            local_1b8 = 0;
            local_1c8 = *(uint128_t *)(((char *)((void *)v9)) + 224);
            ((struct class_1466c0cb0 *)(v16))->ctor(((struct s_140fdecc0_1 *)(local_188)), &local_1c8, (uint8_t)((v13 & 8) == 0 ? ((v13 & 0x10) == 0 ? (uint32_t)v15 : 2) : 1), 0x3e32b8c2, 0, 0, ((uint64_t)(&local_1b8)));
        }
        if ((a1->f0x2f0_8 & 1) != 0) {
            if (v16->f0x3d8_8 == 0) {
                v16->f0x3d8_8 = 1;
            }
        }
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v16)), 0);
        v17 = 1;
        if ((*(uint8_t *)(a1->f0x3a8_64 + 20) & 8) != 0) {
            v18 = (void *)sub_14031a8f0(0x1adcbf33);
            if (v18 != NULL) {
                local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_1d8, &local_1f8);
                local_1e8 = local_1f8;
                v17 = (uint8_t)sub_14574a0d0(v18, &local_1e8);
            }
        }
        sub_140acef20(((struct s_140050480_35 *)(sub_144f855e0(a2->f0x9c_32))), 0, v17);
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_14574a0d0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_1409481e0(((struct s_14002dec0_2 *)(((char *)(a1)) + 208)), &local_18);
}

void sub_14574a100(uint32_t a1)
{
    void *v1, *v7, *v9, *v14, *v18;
    uint32_t v2, v3, v12, v16, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v15, v17;
    uint128_t v19;

    v1 = *(ptr_u *)&g_14a952318;
    v2 = *(uint32_u *)&g_14a952310;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a952318 = v5;
    *(uint32_u *)&g_14a952310 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)&g_14a952310 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = *(ptr_u *)&g_14a952318;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v12;
            for (;;) {
                v18 = ((char *)(v14)) + v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v18)) + v21) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(((char *)(v18)) + (v21 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
