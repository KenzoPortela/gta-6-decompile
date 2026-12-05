#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f8f410.h"
#include "unsorted/140003340.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140264220.h"
#include "unsorted/1403a9ac0.h"
#include "unsorted/14043a710.h"
#include "unsorted/14043a730.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140547bc0.h"
#include "unsorted/141143290.h"
#include "unsorted/144adb020.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/144eb8b20.h"
uint64_t sub_144f8fb25(FD_ANYARGS);

void sub_144f8f410(struct s_144f8f410_0 *a1, void *a2, struct s_144f8f410_2 *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144f8f410_32 *v1;
    struct s_144f8fa00_2 *v2;
    uint64_t v3, v17, v48;
    struct s_144f8f410_33 *v4, *v36;
    struct s_144f8f410_34 *v5;
    uint128_t v6, v10, v11, v12, v13, v15, v16, v20, v38, v42, v43, v44, v45, v47, v51, v57;
    struct s_144f8f410_36 *v7;
    uint16_t v8, v40;
    struct s_144f8f410_38 *v9;
    uint32_t v14, v23, v24, v27, v28, v29, v30, v31, v32, v33, v46, v53, v54;
    void *v18, *v19, *v21, *v22, *v49, *v50, *v52;
    struct s_144f8f410_37 *v25;
    struct s_144e4bf10_0 *v26;
    struct s_144f8f8a0_0 *v34, *v35;
    struct s_144f8f410_39 *v37;
    struct s_144f8f410_40 *v39;
    struct s_144f8f410_42 *v41;
    struct s_144f8f410_41 *v55;
    struct s_144e4bf10_0 *v56;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144f8f410_32 *)a6;
    v2 = (struct s_144f8fa00_2 *)a7;
    v3 = a5;
    v1->f0xc_f32 = a1->f0x80_f32 * a3->f0x2b4_f32;
    v1->f0x1c_32 = 0x3f800000;
    v4 = (struct s_144f8f410_33 *)a1->f0x88_64;
    v5 = (struct s_144f8f410_34 *)sub_144e36e50(((struct s_14052fd70_32 *)(a1->f0x98_64)));
    v6 = *(uint128_t *)a2;
    v7 = ((struct s_144f8f410_36 *)(*(ptr_u *)(v4->f0x2c8_64 + 40)));
    v8 = v7->f0x10_16;
    if (v8 != 0) {
        v9 = (struct s_144f8f410_38 *)v7->f0x8_64;
        v10 = *(uint128_t *)(((char *)((void *)v9)) + ((uint64_t)((uint32_t)v8 - 1) << 5) + 16);
        if (v8 != 1) {
            v11 = v9->f0x20_32;
            v12 = *(uint128_t *)&v9->f0x20_32;
            v13 = *(uint128_t *)(((char *)((void *)v9)) + 48);
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v14 = *(uint128_t *)v9;
                v15 = v12;
                v16 = v13;
                v13 = *(uint128_t *)(((char *)((void *)v9)) + 16);
            } else {
                v17 = (uint64_t)v8 - 1;
                v18 = ((char *)((void *)v9)) + 80;
                for (;;) {
                    if (v17 == 1) goto L_b3;
                    v19 = ((char *)(v18)) - 16;
                    v20 = *(uint32_u *)v19;
                    v15 = *(uint128_t *)v19;
                    v16 = *(uint128_t *)v18;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v14 = v12;
                        break;
                    }
                    v17 = v17 - 1;
                    v18 = ((char *)(v18)) + 32;
                    v12 = v15;
                    v13 = v16;
                }
            }
            v10 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0))), v_fsub32x4(v16, v13), v13);
        }
    } else {
        v21 = (void *)v7->f0x20_64;
        if (v21 == NULL) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)v21;
        }
    }
L_b3:
    v22 = ((char *)((void *)a3)) + 944;
    if (v5 != NULL) {
        v23 = v5->f0x28_32;
        if (v23 != 0) {
            v24 = v7->f0x28_32;
            v25 = ((struct s_144f8f410_37 *)(*(ptr_u *)(v5->f0x20_64 + ((uint64_t)(v24 % v23) << 3))));
            for (; v25 != NULL; v25 = ((struct s_144f8f410_37 *)(v25->f0x10_64))) {
                if (v24 != v25->f0x0_32) continue;
                v26 = (struct s_144e4bf10_0 *)v25->f0x8_64;
                if (v26 == NULL) break;
                local_78 = v6;
                local_88 = v10;
                sub_144e4bf10(v26, &local_98, &local_88, &local_78, ((uint64_t)(v22)));
                v10 = local_98;
                break;
            }
        }
    }
    v1->f0x14_64 = v_fmul32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v1->f0x10_32 = as_u32(a4);
    v27 = *(uint32_u *)&g_14a94378c * 0x2c9277b5 + 0xac564b05;
    v28 = (lshr32(v27, (uint8_t)((uint8_t)(v27 >> 28) + 4)) ^ v27) * 0x108ef2d9;
    v29 = a1->f0x10_32;
    v30 = (uint32_t)(((v28 >> 22) ^ v28) + (uint64_t)((v29 >> 2) + (v29 << 6)) + 0xffffffff9e3779b9) ^ v29;
    v31 = v30 * 0x19660d + 0xf475867a;
    v32 = v30 * 0x17385ca9 + 0xc0b6ebf9;
    v33 = ((v32 >> 16) ^ v32) * 0x19660d + ((v31 >> 16) ^ v31);
    v1->f0x8_32 = (v33 >> 16) ^ v33;
    v1->f0x130_64 = 0x3f8000003f800000;
    v1->f0x138_32 = 0x3f800000;
    v34 = (struct s_144f8f8a0_0 *)a1->f0x90_64;
    if (v34 == NULL) {
        v35 = NULL;
    } else {
        sub_144f8f8a0(v34, a3, a1, v3, ((uint64_t)(v1)));
        v36 = (struct s_144f8f410_33 *)a1->f0x88_64;
        v37 = (struct s_144f8f410_39 *)sub_144e36e50(((struct s_14052fd70_32 *)(a1->f0x98_64)));
        v38 = *(uint128_t *)a2;
        v39 = ((struct s_144eb8bb0_41 *)(*(ptr_u *)(v36->f0x2c8_64 + 48)));
        v40 = v39->f0x10_16;
        if (v40 != 0) {
            v41 = (struct s_144f8f410_42 *)v39->f0x8_64;
            v42 = *(uint128_t *)(((char *)((void *)v41)) + ((uint64_t)((uint32_t)v40 - 1) << 5) + 16);
            if (v40 != 1) {
                v43 = v41->f0x20_32;
                v44 = *(uint128_t *)&v41->f0x20_32;
                v45 = *(uint128_t *)(((char *)((void *)v41)) + 48);
                if ((v_fcmp_uge32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v46 = *(uint128_t *)v41;
                    v47 = v45;
                    v45 = *(uint128_t *)(((char *)((void *)v41)) + 16);
                } else {
                    v48 = (uint64_t)v40 - 1;
                    v49 = ((char *)((void *)v41)) + 80;
                    v46 = v44;
                    for (;;) {
                        if (v48 == 1) goto L_b21;
                        v50 = ((char *)(v49)) - 16;
                        v51 = *(uint32_u *)v50;
                        v44 = *(uint128_t *)v50;
                        v47 = *(uint128_t *)v49;
                        if ((v_fcmp_uge32x4(v38, v_shuffle32x4(v51, v51, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v48 = v48 - 1;
                        v49 = ((char *)(v49)) + 32;
                        v46 = v44;
                        v45 = v47;
                    }
                }
                v42 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fsub32x4(v38, v_shuffle32x4((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0))), v_fsub32x4(v47, v45), v45);
            }
        } else {
            v52 = (void *)v39->f0x20_64;
            if (v52 == NULL) {
                v42 = 0;
            } else {
                v42 = *(uint128_t *)v52;
            }
        }
    L_b21:
        if (v37 != NULL) {
            v53 = v37->f0x28_32;
            if (v53 != 0) {
                v54 = v39->f0x28_32;
                v55 = ((struct s_144f8f410_41 *)(*(ptr_u *)(v37->f0x20_64 + ((uint64_t)(v54 % v53) << 3))));
                for (; v55 != NULL; v55 = ((struct s_144f8f410_41 *)(v55->f0x10_64))) {
                    if (v54 != v55->f0x0_32) continue;
                    v56 = (struct s_144e4bf10_0 *)v55->f0x8_64;
                    if (v56 == NULL) break;
                    local_78 = v38;
                    local_88 = v42;
                    sub_144e4bf10(v56, &local_98, &local_88, &local_78, ((uint64_t)(v22)));
                    v42 = local_98;
                    break;
                }
            }
        }
        v57 = v_fmul32x4(v42, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v1->f0x130_64 = v_fmul32x4((uint128_t)v1->f0x130_64, v57);
        v1->f0x138_f32 = as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2)) * v1->f0x138_f32;
        v35 = (struct s_144f8f8a0_0 *)a1->f0x90_64;
    }
    sub_144f8fb50(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 592)), a3, v35);
    sub_144f8fa00(a1, v22, v2); return;
}

void sub_144f8f8a0(struct s_144f8f8a0_0 *a1, void *a2, struct s_144f8f8a0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = a5;
    if (a3->f0x380_32 == 1) {
        v2 = ~a1->f0x1b0_64 & a1->f0x180_64;
        v3 = ctz64(v2);
        while (v2 != 0) {
            v4 = a1->f0x180_64;
            v2 = v2 & ~((uint64_t)1 << (v3 & 0x3f));
            v5 = *(ptr_u *)(a1->f0x188_64 + (popcnt64((uint8_t)v3 > 63 ? v4 : v4 & (shl64(1, (uint8_t)v3) - 1)) << 3));
            VCALL(v5, 7)(v5, a2, a3, a4, v1);
            v3 = ctz64(v2);
        }
    }
    return;
}

void class_1466d1ac0::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (this->f0x9_8 != 0) {
        sub_144f8f9e0(v1, 8);
        if (this->f0x9_8 == 2) {
            sub_144f8f9e0(v1, 9); return;
        }
    }
    return;
}

void class_1466d2390::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (this->f0x10c_8 == 1) {
        sub_144f8f9e0(v1, 7);
    }
    if (this->f0x10d_8 == 1) {
        sub_144f8f9e0(v1, 2); return;
    }
    return;
}

void sub_144f8f9e0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}

void sub_144f8fa00(struct s_144f8fa00_0 *a1, void *a2, struct s_144f8fa00_2 *a3)
{
    void *v1;
    struct s_144f8fa00_32 *v2;
    struct s_144f8fa00_33 *v3;
    uint64_t v4;

    *(v256_u *)(((char *)((void *)a3)) + 148) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a3)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)&a3->f0x60_64 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a3)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v2 = (struct s_144f8fa00_32 *)a1->f0x98_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f8fa00_33 *)v2->f0x60_64;
    if (v3 != NULL) {
        *(uint128_u *)(((char *)((void *)a3)) + 160) = v_zext8to32x4(v3->f0x89_32);
        a3->f0xb0_32 = v3->f0x8d_8;
        a3->f0xc_32 = v3->f0x88_8;
        a3->f0x0_64 = 0;
        a3->f0x8_32 = 0;
        a3->f0x60_64 = v3->f0x50_64;
        *(v256_u *)v1 = *(v256_u *)(((char *)((void *)v3)) + 48);
        a3->f0x90_64 = v3->f0x78_64;
        *(v256_u *)(((char *)((void *)a3)) + 112) = *(v256_u *)(((char *)((void *)v3)) + 88);
        a3->f0x30_64 = v3->f0x28_64;
        *(v256_u *)(((char *)((void *)a3)) + 16) = *(v256_u *)(((char *)((void *)v3)) + 8);
        if (v3->f0x88_8 != 0) {
            v4 = 0;
            do {
                sub_144f8fb10(a3, (uint8_t)v4, *(uint8_t *)(((char *)(a2)) + v4));
                v4 = v4 + 1;
            } while (v4 < v3->f0x88_8);
        }
    }
    return;
}

void sub_144f8fb10(void *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    v1 = a2 + 1;
    v2 = v1 >> 2;
    if (v2 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)a1 | ((uint32_t)a3 << ((v1 << 3) & 0x1f));
        return;
    }
    if (v2 != 1) {
        if (v2 != 2) {
            __trap("bp");
        }
        a1 = ((char *)(a1)) + 8;
    } else {
        a1 = ((char *)(a1)) + 4;
    }
    *(uint32_u *)a1 = *(uint32_u *)a1 | ((uint32_t)a3 << ((v1 << 3) & 0x1f));
    return;
}

void sub_144f8fb40(void)
{
    sub_144f8fb25(); return;
}

void sub_144f8fb50(struct s_144f8fb50_0 *a1, void *a2, struct s_144f8fb50_2 *a3)
{
    uint32_t v1;
    struct s_144f8fc70_1 *v2;
    struct s_144f8fcc0_1 *v3;
    struct s_144f8fd10_1 *v4;
    struct s_144f8fd60_1 *v5;
    uint32_t local_34;

    v1 = a3->f0x180_64;
    if ((v1 & 0x10e000) != 0) {
        if ((v1 >> 13) & 1) {
            v2 = ((struct s_140003340_34 *)(*(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x1fff) << 3))));
        } else {
            v2 = NULL;
        }
        if ((v1 >> 14) & 1) {
            v3 = ((struct s_140003340_34 *)(*(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x3fff) << 3))));
        } else {
            v3 = NULL;
        }
        if ((int16_t)v1 < 0) {
            v4 = ((struct s_140003340_34 *)(*(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x7fff) << 3))));
        } else {
            v4 = NULL;
        }
        if ((v1 >> 20) & 1) {
            v5 = ((struct s_140003340_34 *)(*(ptr_u *)(a3->f0x188_64 + ((uint64_t)popcnt32(v1 & 0xfffff) << 3))));
        } else {
            v5 = NULL;
        }
    } else {
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
    }
    *(uint128_u *)a1 = 0;
    local_34 = 0;
    a1->f0x0_32 = (uint32_t)sub_144f8fc70(a2, v2, &local_34);
    a1->f0x4_32 = (uint32_t)sub_144f8fcc0(a2, v3, &local_34);
    a1->f0x8_32 = (uint32_t)sub_144f8fd10(a2, v4, &local_34);
    a1->f0xc_32 = (uint32_t)sub_144f8fd60(a2, v5, &local_34);
    return;
}

int32_t sub_144f8fc70(void *a1, struct s_144f8fc70_1 *a2, void *a3)
{
    uint16_t v1;
    struct s_144adb1d0_0 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = *(uint16_u *)a3;
    local_20 = (uint64_t)a3;
    if (a2 != NULL) {
        v2 = (struct s_144adb1d0_0 *)sub_14043a730(a1, 0);
        sub_144adb1d0(v2, a2->f0x10_32, &local_20);
        v3 = *(uint32_u *)a3;
    } else {
        v3 = v1;
    }
    return (v3 << 16) | v1;
}

int32_t sub_144f8fcc0(void *a1, struct s_144f8fcc0_1 *a2, void *a3)
{
    uint16_t v1;
    struct s_144adb120_0 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = *(uint16_u *)a3;
    local_20 = (uint64_t)a3;
    if (a2 != NULL) {
        v2 = (struct s_144adb120_0 *)sub_14043a730(a1, 0);
        sub_144adb120(v2, a2->f0x10_32, &local_20);
        v3 = *(uint32_u *)a3;
    } else {
        v3 = v1;
    }
    return (v3 << 16) | v1;
}

int32_t sub_144f8fd10(void *a1, struct s_144f8fd10_1 *a2, void *a3)
{
    uint16_t v1;
    struct s_144adb070_0 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = *(uint16_u *)a3;
    local_20 = (uint64_t)a3;
    if (a2 != NULL) {
        v2 = (struct s_144adb070_0 *)sub_14043a730(a1, 0);
        sub_144adb070(v2, a2->f0x10_32, &local_20);
        v3 = *(uint32_u *)a3;
    } else {
        v3 = v1;
    }
    return (v3 << 16) | v1;
}

int32_t sub_144f8fd60(void *a1, struct s_144f8fd60_1 *a2, void *a3)
{
    uint16_t v1;
    struct s_144f8fd60_32 *v2;
    uint32_t v3, v4, v5, v8, v10, v11;
    int32_t v6;
    void *v7;
    uint64_t v9;

    v1 = *(uint16_u *)a3;
    if (a2 == NULL) {
        return ((uint32_t)v1 << 16) | v1;
    }
    v2 = (struct s_144f8fd60_32 *)sub_14043a730(a1, 0);
    v3 = a2->f0x10_32;
    if (v2 != NULL) {
        v4 = *(uint32_u *)a3;
        for (;;) {
            if (v2->f0x0_8 == 3) {
                if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a934b30 + ((int64_t)(int16_t)v2->f0x2_16 << 7)), v3) != 0) {
                    v5 = v4 + 1;
                    *(uint32_u *)a3 = v5;
                    v4 = v5;
                }
            }
            v2 = (struct s_144f8fd60_32 *)v2->f0x8_64;
            if (v2 == NULL) break;
        }
    }
    v6 = *(uint32_u *)&g_14a938ae0;
    if (v6 > 0) {
        v7 = (void *)(uint64_t)(5546150704 - ((int64_t)v6 << 7));
        v8 = *(uint32_u *)a3;
        v9 = 129 - (int64_t)v6;
        for (;;) {
            if ((uint8_t)sub_14043a710(*(uint32_u *)v7, v3) == 0) {
                v10 = v8;
            } else {
                v11 = v8 + 1;
                *(uint32_u *)a3 = v11;
                v10 = v11;
            }
            v8 = v10;
            if ((uint32_t)v9 == 128) {
                return (v8 << 16) | v1;
            }
            v7 = ((char *)(v7)) + 128;
            v9 = v9 + 1;
        }
    }
    return (*(uint32_u *)a3 << 16) | v1;
}
