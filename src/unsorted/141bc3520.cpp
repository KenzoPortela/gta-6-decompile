#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc3520.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140049600.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140421850.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140694b10.h"
#include "unsorted/1406bbfe0.h"
#include "unsorted/1406bc060.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140b1c870.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/140c91500.h"
#include "unsorted/141524fd0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/141b977e0.h"
#include "unsorted/1428125a0.h"
#include "unsorted/1432eda30.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/14504eed0.h"
#include "unsorted/145334830.h"
#include "unsorted/14536aba0.h"

void sub_141bc3520(struct s_1406bc060_0 *a1, struct s_141bc3520_1 *a2, struct s_141bc3520_2 *a3)
{
    uint32_t v1, v3, v8, v9;
    struct s_141bc3520_32 *v2;
    struct s_141bc3520_33 *v4;
    struct s_141bc3520_34 *v5;
    uint8_t v6;
    struct s_141bc3520_35 *v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141bc3520_32 *)sub_14504f500(v1);
    if (v2 == NULL) {
        return;
    }
    if ((a2->f0x34_8 & 1) == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(4, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 0);
        v3 = a2->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_141bc3520_33 *)sub_14536aba0(v3);
    if (v4 != NULL && (a3->f0xd8_8 & 4) != 0) {
        v4->f0x28a_8 = 1;
    }
    sub_141bc3670(((struct s_14007c4d0_32 *)(((char *)((void *)v2)) + 512)), a1);
    v5 = (struct s_141bc3520_34 *)a3->f0xb8_64;
    if (v5 != NULL) {
        v6 = v5->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    } else {
        v9 = 0x1ffff;
    }
    v2->f0x34_32 = v9;
    v2->f0x210_64 = a3->f0x130_64;
    v2->f0x20_8 = v2->f0x20_8 & 0xbf;
    if ((uint8_t)sub_141bc37e0(a1, ((struct s_1400016d0_33 *)(a3->f0x50_64)), a3->f0xe4_32) != 0) {
        v2->f0x26_8 = v2->f0x26_8 | 0x80;
        sub_141524fd0(a2, 0);
        v2->f0x27_8 = v2->f0x27_8 | 4;
    }
    sub_141bc38f0(a1, a2, a3); return;
}

void sub_141bc3670(struct s_141bc3670_0 *a1, struct s_140b1d370_0 *a2)
{
    uint128_t v1, v2, v3, v4;

    ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(a2,   &v1);
    a1->f0x0_32 = v1;
    ((int32_t (*)(FD_ANYARGS))sub_140b1d370)(a2,   &v2);
    a1->f0x4_32 = v2;
    ((void (*)(FD_ANYARGS))sub_141bc36c0)(a2,   &v3);
    a1->f0x8_32 = v3;
    ((void (*)(FD_ANYARGS))sub_141bc3750)(a2,   &v4);
    a1->f0xc_32 = v4;
    return;
}

void sub_141bc36c0(struct s_141bc36c0_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xf1be97ce);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_141bc3750(struct s_141bc3750_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x91f6cdc2);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

int8_t sub_141bc37e0(struct s_1406bc060_0 *a1, struct s_1419c5f10_0 *a2, uint32_t a3)
{
    struct s_141bc37e0_32 *v1;
    struct s_141bc37e0_33 *v2;
    uint32_t v3, v7, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v13, v14;
    struct s_141bc37e0_34 *v8;
    struct s_141bc37e0_35 *v9;
    int32_t v10;

    v1 = (struct s_141bc37e0_32 *)sub_1419c5f10(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if (a3 != 0) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (v3 == 0) {
                return 0;
            }
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)(v4)) + v6);
                v8 = ((struct s_141bc37e0_34 *)(((char *)(v5)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) != a3) goto continue_141bc3863;
                if (v8 == NULL || v8->f0x19_8 == 0) {
                    return 0;
                }
                v9 = (struct s_141bc37e0_35 *)v8->f0x10_64;
                return (v9->f0x170_8 & 0x40) >> 6;
            continue_141bc3863:
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
            return 0;
        }
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        do {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v8 = ((struct s_141bc37e0_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v8 : (uint64_t)v16) + 32);
            if (v17 == a3) {
                if (v8 == NULL || v8->f0x19_8 == 0) {
                    return 0;
                }
                v9 = (struct s_141bc37e0_35 *)v8->f0x10_64;
                return (v9->f0x170_8 & 0x40) >> 6;
            }
            if (v17 > a3) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
        } while ((int32_t)v13 <= (int32_t)v14);
        return 0;
    }
    v8 = (struct s_141bc37e0_34 *)sub_1406bc060(a1);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_141bc37e0_35 *)v8->f0x10_64;
    return (v9->f0x170_8 & 0x40) >> 6;
}

void sub_141bc38f0(struct s_1406bc060_0 *a1, struct s_141bc38f0_1 *a2, struct s_141bc38f0_2 *a3)
{
    uint32_t v1, v5, v16, v23, v27, v34, v35, v36;
    struct s_141b97ba0_0 *v2;
    struct s_141bc38f0_32 *v3;
    struct s_141bc38f0_33 *v4, *v48;
    uint64_t v6, v12, v14, v26, v32, v33;
    struct s_141bc38f0_35 *v7;
    struct s_141bc38f0_37 *v8;
    uint16_t v9, v10;
    uint128_t v11, v13, v18, v19, v20, v43, v44, v46, v47;
    float v15;
    struct s_141bc38f0_39 *v17, *v28;
    v256_t v21, v37, v42;
    struct s_141bc38f0_38 *v22;
    void *v24, *v25, *v30, *v31;
    int32_t v29;
    struct s_1419c5f10_0 *v38;
    struct s_141bc38f0_40 *v39;
    struct s_141bc38f0_43 *v40;
    struct s_141bc38f0_41 *v41;
    struct s_141bc38f0_42 *v45;
    uint8_t local_88[32];
    uint8_t local_5c[36];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141b97ba0_0 *)sub_14504f500(v1);
    v3 = (struct s_141bc38f0_32 *)sub_14536aba0(v1);
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    v4 = (struct s_141bc38f0_33 *)a3->f0xa8_64;
    if (v4 != NULL) {
        if ((a3->f0xda_8 & 0x10) != 0) {
            sub_141b97ba0(v2, v4);
            v5 = a3->f0xc0_32;
            v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
                v7 = ((struct s_141bc38f0_35 *)(*(ptr_u *)v6));
                if (v7 != NULL) {
                    v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                    if (v8 != NULL) {
                        if (v8->f0x10_8 == 6) {
                            v9 = a3->f0xc4_16;
                            if (v9 != 0xfffe) {
                                v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                                if (v10 == 0xffff || v10 >= v8->f0x9a_16 || *(uint64_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3)) == 0) goto L_b13;
                            }
                        }
                        v3->f0x248_64 = a3->f0xc0_64;
                        v11 = *(uint128_t *)(((char *)((void *)a3)) + 128);
                        v12 = 608;
                        *(uint128_t *)(((char *)((void *)v3)) + v12) = v11;
                        goto L_b15;
                    }
                }
            }
        L_b13:
            v13 = *(uint128_t *)(((char *)((void *)a3)) + 144);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                v14 = 592;
                *(uint128_t *)(((char *)((void *)v3)) + v14) = v13;
            }
        }
    }
L_b15:
    v15 = a3->f0xf8_f32;
    if (v15 >= 0.0f && 1.0f >= v15) {
        v3->f0x220_f32 = v15;
    }
    v16 = a3->f0xe4_32;
    if (v16 == 0) {
        v17 = (struct s_141bc38f0_39 *)sub_1406bc060(a1);
        if (v17 == NULL) {
            v18 = 0;
            v19 = 0;
            v20 = 0;
        } else {
            sub_1432eda30(((struct s_1432eda30_0 *)(v17->f0x10_64)), ((struct s_140577b10_1 *)(local_5c)));
            v21 = *(v256_u *)local_5c;
            v18 = trunc128_256(v21);
            v19 = extract128_256(v21, 128);
            v20 = *(uint32_u *)&local_5c[32];
        }
    } else {
        v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
        if (v22 == NULL) {
            v18 = 0;
            v19 = 0;
            v20 = 0;
        } else {
            if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                v23 = v22->f0x14_32;
                if (v23 == 0) {
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    goto L_b40;
                }
                v24 = (void *)v22->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = 0;
                for (;;) {
                    v27 = *(uint32_u *)(((char *)(v24)) + v26);
                    v28 = ((struct s_141bc38f0_39 *)(((char *)(v25)) + v27));
                    if (*(uint32_u *)((v27 != 0 ? (uint64_t)v28 : (uint64_t)v27) + 32) == v16) break;
                    v26 = v26 + 4;
                    if ((uint64_t)v23 << 2 == v26) {
                        v18 = 0;
                        v19 = 0;
                        v20 = 0;
                        goto L_b40;
                    }
                }
            } else {
                v29 = v22->f0x14_32 - 1;
                if (v29 < 0) {
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    goto L_b40;
                }
                v30 = (void *)v22->f0x18_64;
                v31 = *(ptr_u *)&g_14ab83ec0;
                v32 = 0;
                v33 = (uint32_t)v29;
                for (;;) {
                    v34 = (uint32_t)(v32 + v33) >> 1;
                    v35 = *(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 2));
                    v28 = ((struct s_141bc38f0_39 *)(((char *)(v31)) + v35));
                    v36 = *(uint32_u *)((v35 != 0 ? (uint64_t)v28 : (uint64_t)v35) + 32);
                    if (v36 == v16) break;
                    if (v36 > v16) {
                        v33 = v34 - 1;
                    } else {
                        v32 = v34 + 1;
                    }
                    if ((int32_t)v32 > (int32_t)v33) {
                        v18 = 0;
                        v19 = 0;
                        v20 = 0;
                        goto L_b40;
                    }
                }
            }
            if (v28 == NULL || v28->f0x19_8 == 0) {
                v18 = 0;
                v19 = 0;
                v20 = 0;
            } else {
                sub_1432eda30(((struct s_1432eda30_0 *)(v28->f0x10_64)), ((struct s_140577b10_1 *)(local_5c)));
                v37 = *(v256_u *)local_5c;
                v18 = trunc128_256(v37);
                v19 = extract128_256(v37, 128);
                v20 = *(uint32_u *)&local_5c[32];
            }
        }
    }
L_b40:
    v38 = (struct s_1419c5f10_0 *)a3->f0x50_64;
    *(v256_u *)local_88 = concat256_128(v19, v18);
    v39 = (struct s_141bc38f0_40 *)sub_1419c5f10(v38);
    if (v39 == NULL) {
        *(v256_u *)&v3->f0x224_32 = *(v256_u *)local_88;
        v3->f0x244_32 = v20;
        v40 = NULL;
    } else {
        v41 = (struct s_141bc38f0_41 *)sub_144da6540(v39->f0x9c_32);
        v42 = *(v256_u *)local_88;
        v43 = v_shuffle32x4(trunc128_256(v42), trunc128_256(v42), 0, 2, 6, 7);
        v44 = v_shuffle32x4(extract128_256(v42, 128), v20, 4, 1, 2, 3);
        if (v41 != NULL) {
            v45 = (struct s_141bc38f0_42 *)v41->f0x10a8_64;
            if (v45 != NULL) {
                v46 = v45->f0x30_32;
                v43 = v_fmul32x4((uint128_t)v45->f0x34_64, v43);
                v44 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v44);
            }
        }
        v3->f0x224_32 = v43;
        v3->f0x228_32 = extract32_256(v42, 32);
        v3->f0x22c_32 = (uint32_t)(v43 >> 32);
        __unknown("unlifted vpermps",   8.4879831653e-314,   trunc128_256(v42),   0,   extract128_256(v42, 128),   &v47);
        v3->f0x230_64 = v47;
        *(uint128_u *)(((char *)((void *)v3)) + 568) = v_shuffle32x4(v44, v44, 1, 2, 7, 4);
        if ((uint8_t)sub_144da28f0(v39->f0x9c_32) == 0) {
            v40 = NULL;
        } else {
            v40 = (struct s_141bc38f0_43 *)sub_14504fd10(v39);
        }
    }
    v48 = (struct s_141bc38f0_33 *)a3->f0xa8_64;
    if (v48 == NULL || v48->f0x30_8 != 4) {
        if (v40 == NULL) {
            return;
        }
        if ((v40->f0x5d9_8 & 1) == 0) {
            return;
        }
        if ((uint8_t)sub_142813510() != 0) {
            return;
        }
    }
    *(v256_u *)&v3->f0x224_32 = v_fmul32x8(v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000), *(v256_u *)&v3->f0x224_32);
    v3->f0x244_f32 = v3->f0x244_f32 * 20.0f;
    return;
}
