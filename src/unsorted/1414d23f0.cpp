#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d23f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140039400.h"
#include "unsorted/14003a4c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140075a70.h"
#include "unsorted/140086830.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140118050.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140796ea0.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/140d28e70.h"
#include "unsorted/1420ca070.h"
#include "unsorted/142b8a1a0.h"
#include "unsorted/144d99280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da4db0.h"
#include "unsorted/144da5670.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144faf710.h"
#include "unsorted/14551d6b0.h"
#include "unsorted/14551dd20.h"

void sub_1414d23f0(struct s_1414d23f0_0 *a1, struct s_1414d2980_1 *a2, struct s_1414d23f0_2 *a3)
{
    uint32_t v1, v11, v12, v13, v18, v23, v38, v39, v40, v41, v42, v49, v50, v56, v57;
    uint64_t v2, v6, v14, v17, v19, v22, v25, v30, v31, v32, v33, v36, v43, v44, v47, v48, v51, v54, v55,
        v58, v59, v60, v62;
    struct s_1414d23f0_32 *v3, *v7;
    struct s_1414d23f0_2 *v4;
    void *v5, *v8, *v15, *v16, *v20, *v21, *v24, *v34, *v35, *v45, *v46, *v52, *v53, *v61;
    struct s_1414d23f0_33 *v9;
    struct s_1414d23f0_34 *v10;
    uint16_t v26, v27, v28, v29, v37;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3->f0x140_32;
    local_58 = (uint64_t)a2;
    local_50 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = (uint64_t)a3 + (uint64_t)v1 * 1040 + 336;
        local_48 = v2;
        v3 = ((struct class_14669e990 *)(((char *)((void *)a3)) + 360));
        v4 = a3;
        v5 = ((char *)((void *)a3)) + 336;
        do {
            v6 = 336;
            v7 = v3;
            do {
                v8 = ((char *)((void *)v4)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b4;
                *(uint8_t *)v8 = 128;
                v7->f0x0_64 = (uint64_t)&g_14669e990;
                ((struct class_14669e990 *)((struct class_14669e990 *)v7))->vf3();
                v7->f0x0_64 = (uint64_t)&g_14669e9b0;
                v9 = (struct s_1414d23f0_33 *)v7->f0x28_64;
                if (v9 != NULL) {
                    v10 = (struct s_1414d23f0_34 *)v9->f0x18_64;
                    local_60 = (uint64_t)v10;
                    v11 = v9->f0x10_32;
                    v9->f0x10_32 = v11 - 1;
                    if (v11 == 1) {
                        VCALL(v9, 0)(v9, 1);
                    }
                    if (v10 != NULL) {
                        v12 = v10->f0x10_32;
                        v10->f0x10_32 = v12 - 1;
                        if (v12 == 1) {
                            VCALL(v10, 0)(v10, 1);
                        }
                    }
                }
                v7->f0x0_64 = (uint64_t)&g_146209118;
                sub_144faf870(((struct class_146209118 *)(v7)));
            continue_b4:
                v6 = v6 + 1;
                v7 = ((struct class_14669e990 *)(((char *)((void *)v7)) + 64));
            } while (v6 != 352);
            v5 = ((char *)(v5)) + 1040;
            v3 = ((struct class_14669e990 *)(((char *)((void *)v3)) + 1040));
            v4 = ((struct s_1408bbbd0_0 *)(((char *)((void *)v4)) + 1040));
        } while ((uint64_t)v5 != v2);
    }
    a3->f0x144_32 = 0;
    a3->f0x564_32 = 0;
    a3->f0x574_32 = 0;
    a3->f0x720_64 = 0;
    a3->f0xae8_64 = 0;
    a3->f0xba8_16 = 0;
    a3->f0xb98_8 = 1;
    a3->f0xaf4_32 = 0;
    v13 = a3->f0xbb4_32;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            v15 = ((char *)((void *)a3)) + v14;
            *(uint32_u *)(((char *)(v15)) + 3004) = 0;
            v16 = ((char *)(v15)) + 3008;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v15)) + 3000) = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 16;
            if ((uint64_t)v13 << 4 == v14) break;
        }
    }
    a3->f0xbb4_32 = 0;
    v18 = a3->f0xbfc_32;
    if (v18 != 0) {
        v19 = 0;
        for (;;) {
            v20 = ((char *)((void *)a3)) + v19;
            *(uint32_u *)(((char *)(v20)) + 3076) = 0;
            v21 = ((char *)(v20)) + 3080;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(((char *)(v20)) + 3072) = 0;
            *(uint64_u *)v21 = 0;
            v19 = v19 + 16;
            if ((uint64_t)v18 << 4 == v19) break;
        }
    }
    a3->f0xbfc_32 = 0;
    v23 = a3->f0xc44_32;
    if (v23 != 0) {
        v24 = ((char *)((void *)a3)) + 3152;
        v25 = (uint64_t)v23 * 1056;
        for (;;) {
            sub_1420ca070(v24);
            *(uint32_u *)v24 = 1;
            if (v25 == 1056) break;
            v24 = ((char *)(v24)) + 1056;
            v25 = v25 - 1056;
        }
    }
    a3->f0xc44_32 = 0;
    sub_1414d2970(a3, a2, ((char *)((void *)a3)) + 7392);
    a3->f0xb98_8 = a1->f0x0_8;
    if ((void *)&a3->f0xba0_64 != &a1->f0x8_64) {
        v26 = a3->f0xba8_16;
        v27 = a1->f0x10_16;
        if (v26 == v27 || a3->f0xbaa_16 == 0) {
            v28 = v26;
            v29 = v27;
        } else {
            v30 = a3->f0xba0_64;
            if (v30 == 0) {
                v28 = v26;
                v29 = v27;
            } else {
                sub_144d9c130(v30);
                v28 = a3->f0xba8_16;
                v29 = a1->f0x10_16;
            }
        }
        if (v28 != v29) {
            a3->f0xba8_16 = v29;
            a3->f0xbaa_16 = v29;
            if (v29 == 0) {
                a3->f0xba0_64 = 0;
                goto L_b21;
            }
            v31 = (uint32_t)v29 << 4;
            v32 = sub_144d9c140(4, v31);
            v33 = 0;
            do {
                v34 = (void *)(v32 + v33);
                if (v34 != NULL) {
                    *(uint64_u *)v34 = 0x3f80000000000000;
                    *(uint32_u *)(((char *)(v34)) + 8) = 0xffffffff;
                }
                v33 = v33 + 16;
            } while (v31 != v33);
            a3->f0xba0_64 = v32;
            v29 = a3->f0xba8_16;
        } else {
            v32 = a3->f0xba0_64;
        }
        if (v29 != 0) {
            v35 = (void *)a1->f0x8_64;
            v36 = 0;
            do {
                *(uint128_u *)(v32 + v36) = *(uint128_u *)(((char *)(v35)) + v36);
                v36 = v36 + 16;
            } while ((uint32_t)v29 << 4 != v36);
        }
    }
L_b21:
    v37 = a1->f0x10_16;
    v38 = ((uint32_t)v37 * 0x47af) >> 16;
    v39 = ((uint32_t)(uint16_t)(v37 - v38) >> 1) + v38;
    v40 = (uint16_t)(v39 >> 4) < 3 ? v39 >> 4 : 3;
    v41 = v40 + 1;
    a3->f0xaf4_32 = v41;
    v42 = a3->f0xbb4_32;
    if (v42 >= v41) {
        if (v42 > v41) {
            v43 = mulhi_u64((uint64_t)v37, 0xa3d70a3d70a3d71);
            v44 = (uint32_t)(v43 < 3 ? v43 : 3) << 4;
            do {
                v45 = ((char *)((void *)a3)) + v44;
                *(uint32_u *)(((char *)(v45)) + 3020) = 0;
                v46 = ((char *)(v45)) + 3024;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(((char *)(v45)) + 3016) = 0;
                *(uint64_u *)v46 = 0;
                v44 = v44 + 16;
            } while (((uint64_t)v42 << 4) - 16 != v44);
        }
    } else {
        v48 = (uint64_t)v42 << 4;
        memset(((char *)((void *)a3)) + v48 + 3000, 0, (v40 << 4) - v48 + 16);
    }
    a3->f0xbb4_32 = v41;
    v49 = a3->f0xaf4_32;
    v50 = a3->f0xbfc_32;
    if (v50 >= v49) {
        if (v50 > v49) {
            v51 = (uint64_t)v49 << 4;
            do {
                v52 = ((char *)((void *)a3)) + v51;
                *(uint32_u *)(((char *)(v52)) + 3076) = 0;
                v53 = ((char *)(v52)) + 3080;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)(((char *)(v52)) + 3072) = 0;
                *(uint64_u *)v53 = 0;
                v51 = v51 + 16;
            } while ((uint64_t)v50 << 4 != v51);
        }
    } else {
        v55 = (uint64_t)v50 << 4;
        memset(((char *)((void *)a3)) + v55 + 3072, 0, ((uint64_t)v49 << 4) - v55);
    }
    a3->f0xbfc_32 = v49;
    v56 = a3->f0xaf4_32;
    v57 = a3->f0xc44_32;
    if (v57 < v56) {
        v58 = (uint64_t)v57 * 1056;
        for (;;) {
            v59 = (uint64_t)a3 + 3168 + v58;
            *(uint64_u *)(v59 - 16) = 1;
            *(uint64_u *)v59 = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)v59)) + 8) = 0x8080808080808080;
            v58 = v58 + 1056;
            if ((uint64_t)v56 * 1056 == v58) {
                a3->f0xc44_32 = v56;
                return;
            }
        }
    }
    if (v57 > v56) {
        v60 = (uint64_t)v56 * 1056;
        v61 = ((char *)((void *)a3)) + v60 + 3152;
        v62 = (uint64_t)v57 * 1056 - v60;
        do {
            sub_1420ca070(v61);
            *(uint32_u *)v61 = 1;
            v61 = ((char *)(v61)) + 1056;
            v62 = v62 - 1056;
        } while (v62 != 0);
    }
    a3->f0xc44_32 = v56;
    return;
}

void sub_1414d2970(struct s_1414d2980_0 *a1, struct s_1414d2980_1 *a2, void *a3)
{
    sub_1414d2980(a1, a2, ((uint64_t)(a3))); return;
}

void sub_1414d2980(struct s_1414d2980_0 *a1, struct s_1414d2980_1 *a2, uint64_t a3)
{
    uint32_t v1, v20, v23, v24, v27, v29, v34, v35, v37;
    uint64_t v2, v21, v25, v32, v36;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    struct s_1414d2980_33 *v22;
    struct s_1414d2980_32 *v26;
    v256_t v28;
    struct class_1463ce850 *v30;
    struct class_1463ce850 *v31;
    struct s_1400b8ca0_0 *v33;

    if ((void *)a2 != a1) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = ((char *)((void *)a1)) + v2;
                v4 = ((char *)(v3)) + 16;
                if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                    *(uint8_t *)v4 = 128;
                }
                v5 = ((char *)(v3)) + 17;
                if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                    *(uint8_t *)v5 = 128;
                }
                v6 = ((char *)(v3)) + 18;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = ((char *)(v3)) + 19;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = ((char *)(v3)) + 20;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = ((char *)(v3)) + 21;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = ((char *)(v3)) + 22;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = ((char *)(v3)) + 23;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v3)) + 24;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v3)) + 25;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v3)) + 26;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v3)) + 27;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v3)) + 28;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v3)) + 29;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v3)) + 30;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v3)) + 31;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v2 = v2 + 80;
            } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v2);
        }
        a1->f0x4_32 = 0;
        sub_1414d2e20(a1, ((struct s_140001550_33 *)(a2)));
        v20 = a1->f0xb4_32;
        if (v20 != 0) {
            v21 = 0;
            for (;;) {
                v22 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a1)) + v21 + 184)));
                if (v22 != NULL) {
                    v23 = v22->f0x30_32;
                    v22->f0x30_32 = v23 - 1;
                    if (v23 == 1) {
                        sub_144e3f350(v22);
                        sub_144d9c130(((uint64_t)(v22)));
                    }
                }
                v21 = v21 + 8;
                if ((uint64_t)v20 << 3 == v21) break;
            }
        }
        a1->f0xb4_32 = 0;
        v24 = a2->f0xb4_32;
        if (v24 != 0) {
            if (a1->f0xb0_32 < v24) {
                a1->f0xb0_32 = v24;
            }
            v25 = 0;
            do {
                v26 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)((void *)a2)) + v25 + 184)));
                *(ptr_u *)(((char *)((void *)a1)) + v25 + 184) = v26;
                if (v26 != NULL) {
                    v26->f0x30_32 = v26->f0x30_32 + 1;
                }
                v25 = v25 + 8;
            } while ((uint64_t)v24 << 3 != v25);
            a1->f0xb4_32 = v24;
        }
        a1->f0xcc_32 = 0;
        v27 = a2->f0xcc_32;
        if (v27 != 0) {
            if (a1->f0xc8_32 < v27) {
                a1->f0xc8_32 = v27;
            }
            memcpy(((char *)((void *)a1)) + 208, ((char *)((void *)a2)) + 208, (uint64_t)v27 << 3);
            a1->f0xcc_32 = v27;
        }
    }
    v28 = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)((void *)a2)) + 240);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v28;
    a1->f0x110_16 = a2->f0x110_16;
    a1->f0x112_16 = a2->f0x112_16;
    a1->f0x114_8 = a2->f0x114_8;
    a1->f0x115_8 = a2->f0x115_8;
    *(uint128_u *)(((char *)((void *)a1)) + 280) = *(uint128_u *)(((char *)((void *)a2)) + 280);
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_8 = a2->f0x12c_8;
    a1->f0x12d_8 = a2->f0x12d_8;
    a1->f0x12e_8 = a2->f0x12e_8;
    a1->f0x12f_8 = a2->f0x12f_8;
    a1->f0x130_8 = a2->f0x130_8;
    a1->f0x131_16 = a2->f0x131_16;
    a1->f0xae8_64 = a3;
    if ((uint8_t)sub_1414d2f80(a2, ((struct s_1414d2f80_1 *)(((char *)((void *)a1)) + 1408))) == 0) {
        return;
    }
    v29 = a2->f0x100_32;
    if (v29 == 0) {
        return;
    }
    v30 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    a1->f0x720_64 = v30->vt->vf18(v30, v29);
    if (a1->f0x5e4_32 != 0) {
        return;
    }
    if (a1->f0x5a4_32 == 0) {
        return;
    }
    v31 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v32 = v31->vt->vf17(v31, a2->f0x100_32);
    if (v32 == 0) {
        return;
    }
    v33 = ((struct class_146699e40 *)(((char *)((void *)a1)) + 1832));
    sub_1400b8ca0(v33, ((void *)(v32)), 0);
    sub_144da5670(((struct s_140034e90_1 *)(a1->f0x5a8_64)), v33, 0, ((uint64_t)(&g_14abbebc8)));
    sub_144da4db0(v33);
    v34 = a1->f0x5e4_32;
    v35 = v34 + 1;
    a1->f0x5e4_32 = v35;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v34 << 3) + 1512) = v33;
    if (a1->f0x5a4_32 < 2) {
        a1->f0x5e4_32 = v34 + 2;
        v36 = v35;
    } else {
        v33 = ((struct class_146699e40 *)(((char *)((void *)a1)) + 2312));
        sub_1400b8ca0(v33, ((void *)(v32)), 0);
        sub_144da5670(((struct s_140034e90_1 *)(a1->f0x5b8_64)), v33, 0, ((uint64_t)(&g_14abbebc8)));
        sub_144da4db0(v33);
        v37 = a1->f0x5e4_32;
        a1->f0x5e4_32 = v37 + 1;
        v36 = v37;
    }
    *(ptr_u *)(((char *)((void *)a1)) + (v36 << 3) + 1512) = v33;
    return;
}

void sub_1414d2e20(struct s_1414d2e20_0 *a1, struct s_1414d2e20_1 *a2)
{
    uint32_t v1, v2, v3, v4, v11, v14, v15, v19, v20, v21, v24;
    uint64_t v5, v6, v7, v8, v9, v10, v12, v13, v17, v18, v22, v25;
    void *v16;
    uint128_t v23;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            a1->f0x0_32 = v4;
            v11 = v4;
        }
        v12 = v11;
        v13 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + 16 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)a1)) + 16 + v13 + 8) = 0x8080808080808080;
            v13 = v13 + 80;
        } while ((v12 << 4) + (v12 << 6) != v13);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v14 = 0;
    } else {
        v15 = a1->f0x0_32 - 1;
        v16 = ((char *)((void *)a2)) + 16;
        do {
            v17 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + v17))) goto continue_b15;
                v18 = (uint64_t)v16 + (v17 << 2) + 16;
                v19 = *(uint32_u *)v18;
                v20 = v19 >> 7;
                do {
                    v21 = v20 & v15;
                    v22 = (uint64_t)a1 + 16 + (uint64_t)v21 * 80;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v20 = v21 + 1;
                } while (v24 == 0);
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
                *(uint32_u *)(v22 + (v25 << 2) + 16) = *(uint32_u *)v18;
                v3 = v3 - 1;
            continue_b15:
                v17 = v17 + 1;
            } while (v17 != 16);
            v16 = ((char *)(v16)) + 80;
        } while (v3 != 0);
        v14 = a2->f0x4_32;
    }
    a1->f0x4_32 = v14;
    return;
}

int32_t sub_1414d2f80(struct s_1414d2f80_0 *a1, struct s_1414d2f80_1 *a2)
{
    uint128_t v1, v2, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v48, v49, v50, v51, v58, v59, v60, v61, v62,
        v63, v64, v69, v70, v78, v79, v80, v81, v82, v85, v87, v91, v92, v93, v94, v95, v96;
    uint32_t v3, v4, v5, v6, v7, v11, v65, v73;
    void *v8, *v53, *v66;
    struct s_1414d2f80_36 *v9;
    struct class_1463ce850 *v10;
    uint64_t v12, v42, v45, v55, v74, v83, v86, v88, v89;
    struct s_1414d2f80_37 *v13;
    struct s_1414d2f80_38 *v14, *v43;
    struct s_1414d2f80_39 *v15;
    int32_t v44, v52;
    v256_t v46, v47, v56, v57;
    int16_t v54;
    struct s_1414d2f80_32 *v67;
    struct class_1463ce850 *v68;
    struct s_1414d3680_1 *v71;
    struct class_1463ce850 *v72;
    struct s_1414d2f80_33 *v75;
    struct s_1414d2f80_34 *v76;
    struct s_1414d2f80_35 *v77;
    struct class_1463ce850 *v84;
    float v90;
    uint32_t local_12c;
    uint8_t local_128[48];
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    *(v256_u *)local_d8 = *(v256_u *)&g_14614f7a0;
    local_e8 = 0;
    if (a1->f0xb4_32 == 0) {
        if (a1->f0xcc_32 == 0) {
            v1 = 0;
            v2 = u128(0x3f80000000000000, 0x0);
            v3 = 0;
            goto L_b11;
        }
        v4 = a2->f0x64_32;
        v5 = v4 + 1;
        a2->f0x64_32 = v5;
        *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v4 << 3) + 104) = a1->f0xd0_64;
        v6 = a1->f0xcc_32;
        a2->f0x64_32 = v4 + 2;
        *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v5 << 3) + 104) = *(uint64_u *)(v6 < 2 ? (uint64_t)&a1->f0xd0_64 : (uint64_t)a1 + 216);
        sub_144d99280(((struct s_14001b020_1 *)(local_128)), 0.0f);
        v7 = a2->f0x24_32;
        a2->f0x24_32 = v7 + 1;
        v8 = ((char *)((void *)a2)) + ((uint64_t)v7 << 4);
        v9 = ((struct s_140034e90_1 *)(*(ptr_u *)local_128));
        *(ptr_u *)(((char *)(v8)) + 40) = v9;
        if (v9 != NULL) {
            v9->f0x30_32 = v9->f0x30_32 + 1;
        }
        *(uint32_u *)(((char *)(v8)) + 48) = *(uint32_u *)&local_128[8];
        sub_1414d36a0(v9);
        v10 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        sub_144d99280(((struct s_14001b020_1 *)(local_128)), v10->vt->vf79(v10)   ^ u128(0x8000000080000000, 0x8000000080000000));
        v11 = a2->f0x24_32;
        a2->f0x24_32 = v11 + 1;
        v12 = (uint64_t)&a2->f0x28_64 + ((uint64_t)v11 << 4);
        v13 = ((struct s_140034e90_1 *)(*(ptr_u *)local_128));
        *(ptr_u *)v12 = v13;
        if (v13 != NULL) {
            v13->f0x30_32 = v13->f0x30_32 + 1;
        }
        *(uint32_u *)(v12 + 8) = *(uint32_u *)&local_128[8];
        sub_1414d36a0(v13);
        v14 = (struct s_1414d2f80_38 *)a2->f0x68_64;
        v15 = (struct s_1414d2f80_39 *)v14->f0x8_64;
        v16 = *(uint128_t *)(((char *)((void *)v15)) + 48);
        v17 = *(uint128_t *)v15;
        v18 = *(uint128_t *)(((char *)((void *)v15)) + 16);
        v19 = *(uint128_t *)(((char *)((void *)v15)) + 32);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
        v23 = v_fadd32x4(v22, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
        v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v22), v23, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = rsqrtps(v24);
        v26 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
        v27 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
        v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
        v29 = v_fadd32x4(v26, v28);
        v30 = v_fsub32x4(v26, v28);
        v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
        v32 = v15->f0x28_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
        v35 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
        v36 = (uint32_t)v31;
        v37 = v15->f0x0_32;
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v15->f0x14_32;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v16);
        v41 = (uint32_t)v_fcmp_olt32x4(0, v23);
        v2 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v33) & v_fcmp_olt32x4(v38, v33), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
        if ((uint8_t)sub_1400746e0(v14, 0x6686685c, &local_12c) == 0) {
            v42 = (uint64_t)local_128;
            v1 = 0;
            goto L_b9;
        }
        v43 = (struct s_1414d2f80_38 *)a2->f0x68_64;
        v44 = local_12c;
        if (v44 == -1) {
            v45 = v43->f0x0_64 + (uint64_t)v43->f0x1d8_32 * 48;
            v46 = *(v256_u *)v45;
            v47 = *(v256_u *)(v45 + 16);
            v48 = trunc128_256(v47);
            v49 = extract128_256(v47, 128);
            v50 = trunc128_256(v46);
            v51 = extract128_256(v46, 128);
        } else {
            v52 = v43->f0x1d8_32;
            v53 = (void *)v43->f0x0_64;
            v54 = *(uint16_u *)(((char *)(v53)) + (int64_t)v52 * 96 + ((int64_t)v44 << 1) + 48);
            if (v54 == -1) {
                sub_144da5ae0(v43, local_128, (uint32_t)v44);
                goto L_b22;
            }
            v55 = (int64_t)v54 * 48 + ((uint64_t)v53 + (uint64_t)(uint32_t)v52 * 48);
            v56 = *(v256_u *)(v55 + 48);
            v57 = *(v256_u *)(v55 + 64);
            v48 = trunc128_256(v57);
            v49 = extract128_256(v57, 128);
            v50 = trunc128_256(v56);
            v51 = extract128_256(v56, 128);
        }
        *(v256_u *)&local_128[16] = concat256_128(v49, v48);
        *(v256_u *)local_128 = concat256_128(v51, v50);
    L_b22:
        v58 = *(uint128_t *)&local_128[16];
        v59 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v60 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v61 = v_fmuladd32x4(v60, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v59, v_shuffle32x4(v58, v58, 2, 0, 5, 7)));
        v62 = v_fadd32x4(v61, v61);
        v63 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        v64 = v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v59));
        v42 = (uint64_t)local_128;
    } else {
        sub_1414d3680(((struct s_1414d3680_0 *)(local_128)), ((struct s_140052c00_37 *)(a1->f0xb8_64)), 0.0f);
        v65 = a2->f0x24_32;
        a2->f0x24_32 = v65 + 1;
        v66 = ((char *)((void *)a2)) + ((uint64_t)v65 << 4);
        v67 = ((struct s_140034e90_1 *)(*(ptr_u *)local_128));
        *(ptr_u *)(((char *)(v66)) + 40) = v67;
        if (v67 != NULL) {
            v67->f0x30_32 = v67->f0x30_32 + 1;
        }
        *(uint32_u *)(((char *)(v66)) + 48) = *(uint32_u *)&local_128[8];
        sub_1414d36a0(v67);
        if (a1->f0xb4_32 < 2) {
            v68 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v69 = v68->vt->vf79(v68);
            v70 = u128(0x8000000080000000, 0x8000000080000000);
            v71 = (struct s_1414d3680_1 *)a1->f0xb8_64;
        } else {
            v72 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v69 = v72->vt->vf79(v72);
            v70 = u128(0x8000000080000000, 0x8000000080000000);
            v71 = (struct s_1414d3680_1 *)a1->f0xc0_64;
        }
        sub_1414d3680(((struct s_1414d3680_0 *)(local_128)), v71, v69 ^ v70);
        v73 = a2->f0x24_32;
        a2->f0x24_32 = v73 + 1;
        v74 = (uint64_t)&a2->f0x28_64 + ((uint64_t)v73 << 4);
        v75 = ((struct s_140034e90_1 *)(*(ptr_u *)local_128));
        *(ptr_u *)v74 = v75;
        if (v75 != NULL) {
            v75->f0x30_32 = v75->f0x30_32 + 1;
        }
        *(uint32_u *)(v74 + 8) = *(uint32_u *)&local_128[8];
        sub_1414d36a0(v75);
        v76 = (struct s_1414d2f80_34 *)a2->f0x28_64;
        sub_140276e60(v76, 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_d8)), 1);
        v77 = (struct s_1414d2f80_35 *)v76->f0x8_64;
        sub_1401cfec0(((void *)(v76->f0x0_64)), ((void *)(v77->f0x0_64)), v77->f0x30_32, 0xf791a95f, 0x6686685c, ((uint64_t)(&local_e8)));
        v58 = local_e8;
        v2 = *(uint128_t *)local_d8;
        v78 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v79 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v80 = v_fmuladd32x4(v79, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v78, v_shuffle32x4(v58, v58, 2, 0, 5, 7)));
        v62 = v_fadd32x4(v80, v80);
        v81 = *(uint32_u *)&local_d8[12];
        v63 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        v64 = v_fmuladd32x4(v79, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v78));
        v42 = (uint64_t)&local_e8;
    }
    v82 = v_fadd32x4(v_fmuladd32x4(v62, v63, v58), v64);
    v1 = v_shuffle64x2(v82, v82, 1, 2);
L_b9:
    v83 = sub_140039400(a1->f0xf0_64);
    v3 = (v42 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v83 != 0) {
        v84 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v85 = v84->vt->vf79(v84);
        v86 = a1->f0xf0_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v87);
        v88 = (uint32_t)(uint16_t)v87 | 0x10000;
        sub_14551d6b0(v86, local_88, v88);
        v89 = a1->f0xf0_64;
        local_b8 = *(uint128_t *)&local_d8[16];
        sub_14551dd20(v89, local_98, &local_b8, v88);
        sub_1414d3820(a2, local_98, local_88, v85);
    }
L_b11:
    v90 = a1->f0x120_f32;
    v91 = insert128(v1, as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v90 == 3.4028235e38f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v90)))), 0, 32);
    v92 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v93 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
    v94 = v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7));
    v95 = v_fmuladd32x4(v94, v_shuffle32x4(v91, v91, -1, 4, -1, -1), v_fmul32x4(v_shuffle32x4(0, v91, 4, 1, 2, 3), v93));
    v96 = v_fadd32x4(v95, v95);
    local_a8 = v_fadd32x4(v_fmuladd32x4(v96, v_shuffle32x4(v2, v2, 3, 3, 7, 7), v_shuffle32x4(v91, v91, -1, -1, 4, -1)), v_fmuladd32x4(v94, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v93)));
    sub_1414d3660(((struct s_14003d350_38 *)(local_128)), &local_a8);
    sub_1414d36d0(((struct s_1400056a0_0 *)(((char *)((void *)a2)) + 224)), 0x53609a92, ((struct s_14003d350_38 *)(local_128)));
    return v3;
}

void sub_1414d3660(struct s_1414d3660_0 *a1, void *a2)
{
    a1->f0x30_8 = 4;
    sub_1414d3670(a1, a2); return;
}

void *sub_1414d3670(void *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return a1;
}

struct s_1414d3680_0 *sub_1414d3680(struct s_1414d3680_0 *a1, struct s_1414d3680_1 *a2, float a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x30_32 = a2->f0x30_32 + 1;
    }
    a1->f0x8_32 = as_u32(a3);
    return a1;
}

void sub_1414d36a0(struct s_1414d36a0_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x30_32;
        a1->f0x30_32 = v1 - 1;
        if (v1 == 1) {
            sub_144e3f350(a1);
            sub_144d9c130(((uint64_t)(a1))); return;
        }
    }
    return;
}

void sub_1414d36d0(struct s_1414d36d0_0 *a1, uint32_t a2, struct s_140d28e70_1 *a3)
{
    void *v1, *v3, *v8, *v10, *v13;
    uint32_t v2, v6, v7;
    uint64_t v4, v5, v9, v12;
    struct s_140d28e70_1 *v11;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            if (*(uint32_u *)v3 == a2) {
                sub_142b8dc40(((struct s_14003d350_38 *)(((char *)(v3)) + 16)), a3); return;
            }
            v3 = ((char *)(v3)) + 80;
            v4 = v4 - 80;
        } while (v4 != 0);
    }
    if (v2 != a1->f0x0_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v6 < 3) {
            v7 = v2;
            v8 = ((char *)((void *)a1)) + 32;
        } else {
            v8 = (void *)sub_144d9c140(16, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6));
            v7 = a1->f0x4_32;
            v1 = (void *)a1->f0x10_64;
        }
        if (v7 != 0) {
            v9 = v7;
            v10 = v8;
            v11 = ((struct s_14003d350_38 *)(((char *)(v1)) + 16));
            v12 = (v9 << 4) + (v9 << 6);
            do {
                if (v10 != NULL) {
                    *(uint32_u *)v10 = *(uint32_u *)(((char *)((void *)v11)) - 16);
                    sub_140d28e70(((struct s_14003d350_38 *)(((char *)(v10)) + 16)), v11);
                }
                v10 = ((char *)(v10)) + 80;
                v11 = ((struct s_14003d350_38 *)(((char *)((void *)v11)) + 80));
                v12 = v12 - 80;
            } while (v12 != 0);
            v1 = (void *)a1->f0x10_64;
        }
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x10_64 = (uint64_t)v8;
        a1->f0x0_32 = v6;
        v5 = a1->f0x4_32;
        v1 = v8;
    }
    a1->f0x4_32 = (uint32_t)v5 + 1;
    if (v1 == NULL) {
        return;
    }
    v13 = ((char *)(v1)) + v5 * 80;
    *(uint32_u *)v13 = a2;
    sub_140d28e70(((struct s_14003d350_38 *)(((char *)(v13)) + 16)), a3); return;
}

uint64_t sub_1414d3820(struct s_1414d3820_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v4, *v36, *v37;
    struct s_140276e60_0 *v5;
    struct s_1414d3820_33 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100;
    uint64_t v35, v69;
    struct s_140276e60_0 *v38;
    struct s_1414d3820_35 *v41;
    uint128_t local_d8;
    uint8_t local_c8[32];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
        v2 = ~(uint8_t)v1;
        if ((v2 & 7) == 0) {
            a1->f0x84_32 = 0;
            a1 = (struct s_1414d3820_0 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
            return (uint64_t)a1;
        }
    }
    a1->f0x84_32 = 2;
    v3 = ((char *)((void *)a1)) + 144;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f80000000000000;
    v4 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v4 = 0;
    v5 = (struct s_140276e60_0 *)a1->f0x28_64;
    if (v5 == NULL) {
        if (a1->f0x64_32 != 0) {
            v6 = ((struct s_140797890_16 *)(*(ptr_u *)(a1->f0x68_64 + 8)));
            if (v6 != NULL) {
                v7 = *(uint128_t *)v6;
                v8 = *(uint128_t *)(((char *)((void *)v6)) + 16);
                v9 = *(uint128_t *)(((char *)((void *)v6)) + 32);
                v10 = *(uint128_t *)(((char *)((void *)v6)) + 48);
                v11 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
                v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
                v14 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7));
                v15 = rsqrtps(v14);
                v16 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
                v17 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
                v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
                v19 = v_fadd32x4(v16, v18);
                v20 = v_fsub32x4(v16, v18);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v22 = v6->f0x28_32;
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
                v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
                v26 = (uint32_t)v21;
                v27 = v6->f0x0_32;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = v6->f0x14_32;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
                *(uint128_t *)v3 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v23) & v_fcmp_olt32x4(v28, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
                *(uint128_t *)v4 = v10;
            }
        }
    } else {
        *(v256_u *)local_c8 = *(v256_u *)&g_14614f7a0;
        sub_140276e60(v5, 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_c8)), 1);
        v32 = *(uint128_t *)&local_c8[16];
        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)v3 = *(uint128_t *)local_c8;
        v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v32));
        v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
        *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
    }
    v36 = ((char *)((void *)a1)) + 176;
    *(uint64_u *)v36 = 0;
    *(uint64_u *)(((char *)(v36)) + 8) = 0x3f80000000000000;
    v37 = ((char *)((void *)a1)) + 192;
    *(uint128_t *)v37 = 0;
    v38 = (struct s_140276e60_0 *)a1->f0x38_64;
    if (v38 == NULL) {
        if (a1->f0x64_32 == 0) {
            v39 = 0;
            v40 = u128(0x3f80000000000000, 0x0);
        } else {
            v41 = ((struct s_140118050_0 *)(*(ptr_u *)(a1->f0x70_64 + 8)));
            if (v41 == NULL) {
                v39 = 0;
                v40 = u128(0x3f80000000000000, 0x0);
            } else {
                v42 = *(uint128_t *)v41;
                v43 = *(uint128_t *)(((char *)((void *)v41)) + 16);
                v44 = *(uint128_t *)(((char *)((void *)v41)) + 32);
                v45 = v41->f0x14_32;
                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                v39 = *(uint128_t *)(((char *)((void *)v41)) + 48);
                v47 = v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 6), v_shuffle32x4(v47, v47, 1, 2, 4, 5));
                v49 = v_fadd32x4(v48, v_shuffle32x4(v47, v47, 0, 1, 6, 4));
                v50 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v47, v48), v49, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v51 = rsqrtps(v50);
                v52 = v_shuffle32x4(v_shuffle32x4(v43, v44, 4, 5, 2, 3), v42, 2, 0, 5, 4);
                v53 = v_shuffle32x4(v_shuffle32x4(v42, v43, 4, 5, 2, 3), v44, 0, 5, 2, 3);
                v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 4);
                v55 = v_fadd32x4(v52, v54);
                v56 = v_fsub32x4(v52, v54);
                v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v58 = v_shuffle32x4(v55, v56, 4, 1, 2, 3);
                v59 = v_shuffle32x4(v55, v56, 0, 5, 2, 3);
                v60 = (uint32_t)v57;
                v61 = v41->f0x28_32;
                v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                v63 = v41->f0x0_32;
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = (uint32_t)v_fcmp_olt32x4(0, v49);
                v40 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v_shuffle32x4(v56, v50, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v64, v62) & v_fcmp_olt32x4(v46, v62), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v55, v56, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v64, v46), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v59, v59, 1, 2), v50, 0, 5, 2, 3), v_shuffle32x4(v57, v57, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 2, 5, 4), v50, 4, 1, 2, 3)))));
                *(uint128_t *)v36 = v40;
                *(uint128_t *)v37 = v39;
            }
        }
    } else {
        *(v256_u *)local_c8 = *(v256_u *)&g_14614f7a0;
        sub_140276e60(v38, 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_c8)), 1);
        v66 = *(uint128_t *)&local_c8[16];
        v40 = *(uint128_t *)local_c8;
        v67 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)v36 = v40;
        v68 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v67, v67), v66));
        v69 = v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
        v39 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), ((uint128_t)v69 << 64) | v69, 0, 1, 2, 4);
        *(uint128_t *)v37 = v39;
    }
    v70 = *(uint128_t *)a2;
    v71 = (uint128_t)as_u32(a4);
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    local_d8 = v39;
    v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v74 = v_shuffle32x4(v_fmuladd32x4(v70, v72, v39), local_d8, 0, 1, 2, 7);
    v75 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73), v74));
    v76 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
    *(uint128_t *)v37 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v74), 0, 1, 2, 7);
    v77 = v_fmul32x4(v72, *(uint128_u *)a3);
    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    v82 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
    v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v82, v80);
    v84 = v_fmul32x4(v83, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v85 = (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v86 = v_ftosi_rtz32x4(v_fadd32x4(v84, v85));
    v87 = v_sitof32x4(v86);
    v88 = v_fmuladd32x4(v87, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v83, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v91 = v86 & u128(0x100000001, 0x100000001);
    v92 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
    v93 = v_select32x4(v_eq32x4(v91, 0), v92, v90);
    v94 = v_select32x4(v_sub32x4(0, v91), v92, v90);
    v95 = v_fmul32x4(v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v80) & v_fmul32x4(v82, v77));
    v96 = v_select32x4(v_eq32x4(v_sub32x4(v86, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000));
    v97 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
    v98 = v_shuffle32x4(v97, v40, 0, 5, 2, 7);
    v99 = (uint32_t)v95;
    v100 = v_shuffle32x4(v97, v40, 4, 1, 2, 7);
    *(uint128_t *)v36 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_shuffle32x4(v100, v100, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_shuffle64x2(v40, v97, 1, 2), v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v98, v98, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v40))));
    return (uint64_t)a1;
}
