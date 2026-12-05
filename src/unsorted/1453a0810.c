#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a0810.h"
#include "unsorted/140003340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1453a36d0.h"
#include "unsorted/1456d2580.h"
#include "unsorted/145f19230.h"

void sub_1453a0810(struct s_1453a0810_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v10, v12, v13, v14, v17, v18, v21, v22, v23, v26, v27, v28, v31,
        v32, v34, v35;
    struct s_1453a36d0_0 *v4;
    void *v5, *v11, *v24, *v29, *v30;
    uint32_t v15, v16, v19, v20, v36;
    struct s_1453a36d0_0 *v25;
    uint16_t v33;

    *(uint64_u *)((void *)a1 + 532) = 0x7149f2ca7149f2ca;
    *(uint64_u *)((void *)a1 + 540) = 0xf149f2caf149f2ca;
    if ((uint8_t)sub_140708b40(a1) != 0) {
        if ((uint8_t)sub_1456d25f0(a1) != 0) {
            return;
        }
    }
    sub_1453a0da0(a1);
    v1 = a1->f0x360_64;
    v2 = v1 >> 4;
    if (v2 >= a1->f0x368_64) {
        v3 = a1->f0x370_64;
        if (v3 <= v2) {
            v4 = (struct s_1453a36d0_0 *)a1->f0x358_64;
            if (a1->f0x378_64 != 0) {
                v5 = (void *)sub_1453a36d0(v4, v3 << 4);
                memcpy(v5, a1->f0x378_64, a1->f0x368_64 << 3);
                a1->f0x378_64 = (uint64_t)v5;
                a1->f0x370_64 = a1->f0x370_64 << 1;
            } else {
                a1->f0x370_64 = 4;
                a1->f0x378_64 = sub_1453a36d0(v4, 32);
            }
        }
        v6 = sub_1453a36d0(a1->f0x358_64, 448);
        *(uint64_u *)(a1->f0x378_64 + (v2 << 3)) = v6;
        a1->f0x368_64 = a1->f0x368_64 + 1;
        v1 = a1->f0x360_64;
    }
    v7 = (uint32_t)v1 & 0xf;
    v8 = *(uint64_u *)(a1->f0x378_64 + (v2 << 3)) + (v7 * 9 + v7 * 18 + v7);
    *(uint128_u *)(v8 + 12) = 0;
    *(uint128_u *)v8 = 0;
    a1->f0x360_64 = v1 + 1;
    if (a1->f0x23_8 == 1) {
        v9 = a1->f0x40_32 + 1;
        a1->f0x348_64 = v9;
        v10 = (v9 * v9) << 1;
        v11 = (void *)sub_1453a36d0(a1->f0x340_64, v10);
        a1->f0x350_64 = (uint64_t)v11;
        if (v10 != 8) {
            memset(v11, (__clobbered_rdx & 0xffffffffffffff00) | 255, v10);
        } else {
            *(uint64_u *)v11 = 0xffffffffffffffff;
        }
        v12 = a1->f0x50_64;
        if (v12 != 0) {
            v13 = 0;
            do {
                v14 = *(uint64_u *)(a1->f0x68_64 + (v13 >> 4 << 3)) + (uint64_t)((uint32_t)v13 & 0xf) * 20;
                v15 = *(uint32_u *)(v14 + 8);
                if (v15 == 0) goto continue_b31;
                v16 = *(uint32_u *)(v14 + 12);
                if (v16 != 0) {
                    sub_140717310(a1, v15, v16);
                    v12 = a1->f0x50_64;
                }
            continue_b31:
                v13 = v13 + 1;
            } while (v13 < v12);
            if (v12 != 0) {
                v17 = 0;
                for (;;) {
                    v18 = *(uint64_u *)(a1->f0x68_64 + (v17 >> 4 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 20;
                    v19 = *(uint32_u *)(v18 + 8);
                    if (v19 != 0) {
                        sub_140717140(a1, v19);
                    }
                    v20 = *(uint32_u *)(v18 + 12);
                    if (v20 != 0) {
                        sub_140717140(a1, v20);
                    }
                    v17 = v17 + 1;
                    if (v17 >= a1->f0x50_64) break;
                }
            }
        }
    }
    sub_1453a0c80(a1);
    if (a1->f0x360_64 != 0) {
        v21 = a1->f0x390_64;
        v22 = 0;
        for (;;) {
            v23 = a1->f0x398_64;
            if (v21 < v23) {
                v24 = (void *)a1->f0x388_64;
            } else {
                v25 = (struct s_1453a36d0_0 *)a1->f0x380_64;
                if (v21 != 0) {
                    v24 = (void *)sub_1453a36d0(v25, v23 << 6);
                    memcpy(v24, a1->f0x388_64, a1->f0x390_64 << 5);
                    a1->f0x388_64 = (uint64_t)v24;
                    a1->f0x398_64 = a1->f0x398_64 << 1;
                } else {
                    a1->f0x398_64 = 16;
                    v24 = (void *)sub_1453a36d0(v25, 512);
                    a1->f0x388_64 = (uint64_t)v24;
                }
            }
            v22 = v22 + 1;
            *(v256_u *)(v24 + (a1->f0x390_64 << 5)) = v256(0, 0, 0, 0);
            v21 = a1->f0x390_64 + 1;
            a1->f0x390_64 = v21;
            if (v22 >= a1->f0x360_64) break;
        }
    }
    if (a1->f0x3b0_8 == 0) {
        if (a1->f0x2d0_64 != 0) {
            v26 = 0;
            for (;;) {
                sub_14070daa0(a1, (((uint32_t)v26 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v26 >> 4 << 3)));
                v26 = v26 + 1;
                if (v26 >= a1->f0x2d0_64) break;
            }
        }
    } else if (a1->f0x21_8 == 1) {
        sub_140717140(a1, 1);
        a1->f0x3b0_8 = 0;
        if (a1->f0x2d0_64 != 0) {
            v27 = 0;
            do {
                sub_14070daa0(a1, (((uint32_t)v27 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v27 >> 4 << 3)));
                v27 = v27 + 1;
            } while (v27 < a1->f0x2d0_64);
        }
        a1->f0x3b0_8 = 1;
        sub_140710240(a1);
    } else {
        sub_14070bb50(a1);
    }
    v28 = a1->f0x320_64;
    if (v28 == 0) {
        return;
    }
    v29 = (void *)a1->f0x338_64;
    v30 = (void *)a1->f0x378_64;
    v31 = 0;
    for (;;) {
        v32 = *(uint64_u *)(v29 + (v31 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 20;
        v33 = *(uint16_u *)(v32 + 18);
        if (v33 != 0xffff) {
            v34 = (uint32_t)v33 & 0xf;
            v35 = *(uint64_u *)(v30 + ((uint64_t)((uint32_t)v33 >> 4) << 3)) + (v34 * 9 + v34 * 18 + v34) + 24;
            v36 = *(uint32_u *)v35;
            *(uint32_u *)v35 = v36 + 1;
            *(uint32_u *)(v32 + 8) = v36;
        }
        v31 = v31 + 1;
        if (v28 == v31) {
            return;
        }
    }
}

void sub_1453a0c80(struct s_1453a0c80_0 *a1)
{
    struct s_1453a0c80_32 *v1;
    void *v2, *v4;
    uint64_t v3;

    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 248) = 0;
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 392) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 472) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 512) = 0;
    *(v256_u *)((void *)a1 + 560) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 600) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 640) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 680) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 904) = 0;
    a1->f0x398_64 = 0;
    *(v256_u *)((void *)a1 + 960) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1000) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1040) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 1080) = 0;
    *(v256_u *)((void *)a1 + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1224) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1264) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1344) = v256(0, 0, 0, 0);
    v1 = (struct s_1453a0c80_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x10_64;
    v3 = v1->f0x20_64;
    v4 = v2 + 16;
    while (v3 != 0) {
        *(uint64_u *)v4 = *(uint64_u *)(v4 - 16);
        v4 = v4 + 24;
        v3 = v3 - 1;
    }
    v1->f0x18_64 = (uint64_t)v2;
    return;
}

void sub_1453a0da0(struct s_1453a0da0_0 *a1)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v13, v16, v17, v21, v23, v25, v27, v28, v29, v30,
        v33, v34, v35, v41, v45, v48, v49, v50, v51, v52;
    uint32_t v2, v24, v37, v38, v40, v42, v44, v46;
    void *v5, *v6, *v15, *v19, *v20, *v31, *v32, *v36, *v47, *v53;
    struct s_1453a36d0_0 *v14;
    float v18, v22, v26;
    uint128_t v39, v43;
    struct s_1453a0da0_33 *v54;

    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x40_32;
    v3 = v2 + 1;
    if (a1->f0x200_64 >= v3) {
        a1->f0x200_64 = v3;
    } else {
        v4 = v3 << 2;
        v5 = (void *)sub_1453a36d0(a1->f0x1f8_64, v4);
        if (v2 != 1) {
            memset(v5, 0, v4);
        } else {
            *(uint64_u *)v5 = 0;
        }
        v6 = (void *)a1->f0x208_64;
        if (v6 != NULL) {
            v7 = a1->f0x200_64;
            if (v7 != 0) {
                memcpy(v5, v6, v7 << 2);
            }
        }
        a1->f0x208_64 = (uint64_t)v5;
        v1 = a1->f0x78_64;
        a1->f0x200_64 = v3;
        if (v1 == 0) {
            v8 = a1->f0x110_64;
            goto L_b17;
        }
    }
    v8 = a1->f0x110_64;
    v9 = a1->f0x118_64;
    v10 = 0;
    do {
        v11 = v8 >> 4;
        if (v11 < v9) {
            v12 = v8;
            goto continue_b8;
        }
        v13 = a1->f0x120_64;
        if (v13 <= v11) {
            v14 = (struct s_1453a36d0_0 *)a1->f0x108_64;
            if (a1->f0x128_64 != 0) {
                v15 = (void *)sub_1453a36d0(v14, v13 << 4);
                memcpy(v15, a1->f0x128_64, a1->f0x118_64 << 3);
                a1->f0x128_64 = (uint64_t)v15;
                a1->f0x120_64 = a1->f0x120_64 << 1;
            } else {
                a1->f0x120_64 = 16;
                a1->f0x128_64 = sub_1453a36d0(v14, 128);
            }
        }
        v16 = sub_1453a36d0(a1->f0x108_64, 64);
        *(uint64_u *)(a1->f0x128_64 + (v11 << 3)) = v16;
        v9 = a1->f0x118_64 + 1;
        a1->f0x118_64 = v9;
        v12 = a1->f0x110_64;
        v1 = a1->f0x78_64;
    continue_b8:
        v8 = v12 + 1;
        *(uint32_u *)(*(uint64_u *)(a1->f0x128_64 + (v11 << 3)) + ((uint64_t)((uint32_t)v12 & 0xf) << 2)) = v10;
        v10 = v10 + 1;
        a1->f0x110_64 = v8;
    } while (v10 < v1);
L_b17:
    sub_140708bb0(v8, a1->f0x128_64, (void *)a1 + 112);
    v17 = a1->f0x110_64;
    if (v17 != 0) {
        v18 = a1->f0x1c_f32;
        v19 = (void *)a1->f0x128_64;
        v20 = (void *)a1->f0x90_64;
        v21 = 0;
        v22 = -1e30f;
        v23 = 0;
        do {
            v24 = *(uint32_u *)(*(uint64_u *)(v19 + (v21 >> 4 << 3)) + ((uint64_t)((uint32_t)v21 & 0xf) << 2));
            v25 = *(uint64_u *)(v20 + ((uint64_t)(v24 >> 4) << 3)) + ((uint64_t)(v24 & 0xf) << 3) + 4;
            v26 = *(float_u *)v25;
            if (!(v26 - v22 > as_f32(as_u32(v26) & 0x7fffffff) * v18)) {
                *(float_u *)v25 = v22;
            } else {
                *(uint32_u *)(*(uint64_u *)(v19 + (v23 >> 4 << 3)) + ((uint64_t)((uint32_t)v23 & 0xf) << 2)) = v24;
                v22 = v26;
                v23 = v23 + 1;
            }
            v21 = v21 + 1;
        } while (v17 != v21);
        if (v17 > v23) {
            a1->f0x110_64 = v23;
        }
    }
    if (a1->f0x50_64 != 0) {
        v27 = 0;
        do {
            sub_140709790(a1, ((uint32_t)v27 & 0xf) * 20 + *(uint64_u *)(a1->f0x68_64 + (v27 >> 4 << 3)));
            v27 = v27 + 1;
        } while (v27 < a1->f0x50_64);
    }
    v28 = a1->f0xd0_64;
    if (a1->f0xf8_64 >= v28) {
        v29 = v28;
    } else {
        v30 = v28 << 3;
        v31 = (void *)sub_1453a36d0(a1->f0xf0_64, v30);
        memset(v31, 0, v30);
        v32 = (void *)a1->f0x100_64;
        if (v32 != NULL) {
            v33 = a1->f0xf8_64;
            if (v33 != 0) {
                memcpy(v31, v32, v33 << 3);
            }
        }
        a1->f0x100_64 = (uint64_t)v31;
        v29 = a1->f0xd0_64;
    }
    a1->f0xf8_64 = v28;
    v34 = 0;
    while (v29 != v34) {
        *(uint64_u *)(a1->f0x100_64 + (v34 << 3)) = (uint64_t)((uint32_t)v34 & 0xf) * 44 + *(uint64_u *)(a1->f0xe8_64 + (v34 >> 4 << 3));
        v34 = v34 + 1;
    }
    sub_140708ba0((void *)a1 + 240);
    v35 = a1->f0x110_64;
    if (v35 == 0) {
        return;
    }
    v36 = (void *)a1 + 304;
    v37 = *(uint32_u *)*(uint64_u *)a1->f0x128_64;
    v38 = 0;
    v39 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)(v37 >> 4) << 3)) + ((uint64_t)(v37 & 0xf) << 3) + 4);
    v40 = 0;
    do {
        v41 = v38;
        v42 = v40 + 1;
        if (v35 <= v42) {
            v43 = v39;
        } else {
            v44 = *(uint32_u *)(*(uint64_u *)(a1->f0x128_64 + ((uint64_t)(v42 >> 4) << 3)) + ((uint64_t)(v42 & 0xf) << 2));
            v43 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)(v44 >> 4) << 3)) + ((uint64_t)(v44 & 0xf) << 3) + 4);
        }
        v45 = a1->f0xf8_64;
        if (v45 <= v41) {
            v46 = v41;
        } else {
            v47 = (void *)a1->f0x100_64;
            v48 = v41;
            v46 = v41;
            while (as_f32((uint32_t)v39) >= *(float_u *)(*(uint64_u *)(v47 + (v48 << 3)) + 8)) {
                v48 = v46 + 1;
                if (v45 <= v48) {
                    v46 = v48;
                    break;
                }
                v46 = v48;
            }
        }
        v49 = sub_1453a1470(a1, v39, v43, v41, v46 - v38);
        if (a1->f0x1d8_64 != 0) {
            sub_140709a00(a1, v39, v43, (uint32_t)v49);
        } else {
            if ((uint32_t)v49 != 0) {
                sub_1453a12f0(a1, v36);
            }
            sub_1453a1f30(a1, v36, v39);
        }
        if ((uint32_t)v49 <= 1) goto continue_1453a11e0;
        v50 = a1->f0x138_64;
        if (v50 == 0) goto continue_1453a11e0;
        v51 = 0;
        v52 = 0;
        do {
            v53 = (void *)a1->f0x150_64;
            v54 = *(ptr_u *)(*(uint64_u *)(v53 + (v51 >> 4 << 3)) + ((uint64_t)((uint32_t)v51 & 0xf) << 3));
            if ((v54->f0x16_8 & 2) == 0) {
                *(ptr_u *)(*(uint64_u *)(v53 + (v52 >> 4 << 3)) + ((uint64_t)((uint32_t)v52 & 0xf) << 3)) = v54;
                v52 = v52 + 1;
            }
            v51 = v51 + 1;
        } while (v50 != v51);
        if (v50 > v52) {
            a1->f0x138_64 = v52;
        }
    continue_1453a11e0:
        v35 = a1->f0x110_64;
        v38 = v46;
        v39 = v43;
        v40 = v42;
    } while (v35 > v40);
    return;
}

void sub_1453a12f0(struct s_1453a12f0_0 *a1, struct s_1453a12f0_1 *a2)
{
    void *v1, *v4, *v6, *v12, *v13, *v14, *v23, *v24, *v25;
    uint64_t v2, v3, v5, v7, v11, v15, v16, v17, v21, v26, v27;
    uint16_t v8, v10, v18, v20;
    struct s_1453a12f0_33 *v9;
    struct s_1453a12f0_32 *v19;
    uint32_t v22;

    v1 = (void *)a1->f0x208_64;
    v2 = a1->f0x200_64 << 2;
    if (v2 != 8) {
        memset(v1, 0, v2);
    } else {
        *(uint64_u *)v1 = 0;
    }
    v3 = a2->f0x8_64;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x20_64;
    v5 = a1->f0x200_64;
    v6 = (void *)a1->f0x208_64;
    if (a1->f0x18_32 != 0) {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(*(uint64_u *)(v4 + (v7 >> 4 << 3)) + ((uint64_t)((uint32_t)v7 & 0xf) << 3));
            v10 = v9->f0x16_16;
            v9->f0x16_16 = v10 & 0xfffb;
            if (((uint8_t)v10 & 2) != 0) goto continue_b20;
            v11 = v9->f0x1a_16;
            v12 = v6 + ((uint64_t)v9->f0x18_16 << 2);
            *(uint32_u *)v12 = *(uint32_u *)v12 ^ 1;
            v13 = v6 + (v11 << 2);
            *(uint8_t *)v13 = *(uint8_t *)v13 ^ 1;
            v14 = (void *)a1->f0x208_64;
            v15 = v5;
            do {
                v16 = v15 - 1;
                if (v15 == 0) {
                    v16 = 0;
                    break;
                }
                v15 = v16;
            } while (*(uint32_u *)(v14 + (v15 << 2)) == 0);
            v9->f0x22_16 = v16;
            v9->f0x1e_16 = v8;
            if (v8 != (uint16_t)v16) {
                v9->f0x16_16 = v10 | 4;
                v8 = v16;
            }
        continue_b20:
            v7 = v7 + 1;
            if (v7 == v3) {
                return;
            }
        }
    }
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(*(uint64_u *)(v4 + (v17 >> 4 << 3)) + ((uint64_t)((uint32_t)v17 & 0xf) << 3));
        v20 = v19->f0x16_16;
        v19->f0x16_16 = v20 & 0xfffb;
        if (((uint8_t)v20 & 2) != 0) goto continue_b11;
        v21 = v19->f0x1a_16;
        v22 = (int16_t)v19->f0x14_16;
        v23 = v6 + ((uint64_t)v19->f0x18_16 << 2);
        *(uint32_u *)v23 = *(uint32_u *)v23 + v22;
        v24 = v6 + (v21 << 2);
        *(uint32_u *)v24 = *(uint32_u *)v24 - v22;
        v25 = (void *)a1->f0x208_64;
        v26 = v5;
        do {
            v27 = v26 - 1;
            if (v26 == 0) {
                v27 = 0;
                break;
            }
            v26 = v27;
        } while (*(uint32_u *)(v25 + (v26 << 2)) == 0);
        v19->f0x22_16 = v27;
        v19->f0x1e_16 = v18;
        if (v18 != (uint16_t)v27) {
            v19->f0x16_16 = v20 | 4;
            v18 = v27;
        }
    continue_b11:
        v17 = v17 + 1;
    } while (v17 != v3);
    return;
}

int32_t sub_1453a1470(struct s_1453a1470_0 *a1, uint128_t a2, float a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v8, v9, v13, v14, v15, v22, v26, v27, v39, v41, v42, v82, v85, v92, v93, v95, v104,
        v105;
    bool v2, v65;
    uint64_t v3, v5, v6, v12, v16, v18, v20, v21, v23, v24, v25, v29, v34, v35, v36, v40, v44, v49, v50,
        v51, v54, v55, v56, v57, v61, v66, v67, v68, v69, v72, v73, v74, v75, v77, v79, v80, v81, v84,
        v89, v94, v96, v99, v101, v106, v107, v108, v109, v112, v113;
    struct s_1453a1470_32 *v7;
    void *v10, *v11, *v28, *v31, *v37, *v43, *v46, *v53, *v58, *v59, *v71, *v76, *v78, *v98, *v102, *v103,
        *v111;
    float v17, v19, v30, v32, v33, v45, v47, v48, v62, v64, v86, v88, v90, v91, v100, v110, v114;
    struct s_1453a1470_35 *v38;
    struct s_1453a36d0_0 *v52;
    struct s_1453a1470_37 *v60;
    struct s_1453a1470_38 *v63;
    struct s_1453a36d0_0 *v70;
    struct s_1453a1470_33 *v83;
    struct s_1453a1470_34 *v87;
    struct s_1453a36d0_0 *v97;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;

    v1 = a5;
    a1->f0x188_64 = 0;
    *(uint64_u *)local_e0 = a4;
    v2 = v1 != 0;
    if (a1->f0x138_64 == 0) {
        v3 = 0;
        v4 = v2;
    } else {
        *(ptr_u *)local_d8 = (void *)a1 + 384;
        v5 = 0;
        v6 = 0;
        v4 = v2;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x150_64 + (v5 >> 4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 3));
            v8 = (uint32_t)v7->f0x16_16 & 0xfffffff7;
            v7->f0x16_16 = v8;
            v9 = v7->f0x0_32;
            v10 = (void *)a1->f0xc0_64;
            v11 = (void *)a1->f0x90_64;
            v12 = *(uint64_u *)(v10 + ((uint64_t)(v9 >> 4) << 3)) + ((uint64_t)(v9 & 0xf) << 3);
            v13 = *(uint32_u *)v12;
            v14 = (int16_t)v7->f0x14_16;
            v15 = v13 + v14;
            v16 = *(uint64_u *)(v11 + ((uint64_t)(v15 >> 4) << 3)) + ((uint64_t)(v15 & 0xf) << 3);
            v17 = *(float_u *)(v16 + 4);
            if (f32_lessgreater(v17, as_f32((uint32_t)a2)) || f32_unordered(v17, as_f32((uint32_t)a2))) {
                v7->f0xc_32 = v7->f0x10_32;
                if (v17 != a3) {
                    v18 = *(uint64_u *)(v11 + ((uint64_t)(v13 >> 4) << 3)) + ((uint64_t)(v13 & 0xf) << 3);
                    v19 = f32_fma(a3 - *(float_u *)(v18 + 4), *(float_u *)(v12 + 4), *(float_u *)v18);
                } else {
                    v19 = *(float_u *)v16;
                }
                v7->f0x10_32 = as_u32(v19);
                v20 = v6 >> 4;
                if (v20 >= a1->f0x190_64) {
                    sub_145f19230(*(uint64_u *)local_d8, v20);
                    v6 = a1->f0x188_64;
                    v4 = v4;
                }
                v21 = v6 + 1;
                *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v20 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 2)) = v5;
                a1->f0x188_64 = v21;
                v6 = v21;
            } else {
                if (v9 >= v7->f0x4_32) {
                    v7->f0xc_32 = v7->f0x10_32;
                    v22 = v8 | 2;
                    v23 = v6;
                    v4 = v4 | 2;
                } else {
                    v24 = (uint64_t)v9 + 1;
                    v7->f0x0_32 = v24;
                    v25 = *(uint64_u *)(v10 + (v24 >> 4 << 3)) + ((uint64_t)((uint32_t)v24 & 0xf) << 3);
                    v26 = *(uint32_u *)v25;
                    v27 = v14 + v26;
                    v28 = *(ptr_u *)(v11 + ((uint64_t)(v27 >> 4) << 3));
                    v29 = *(uint64_u *)(v11 + ((uint64_t)(v26 >> 4) << 3)) + ((uint64_t)(v26 & 0xf) << 3);
                    v30 = *(float_u *)v29;
                    v7->f0xc_f32 = v30;
                    v31 = v28 + ((uint64_t)(v27 & 0xf) << 3);
                    v32 = *(float_u *)(v31 + 4);
                    if (v32 != a3) {
                        v33 = f32_fma(a3 - *(float_u *)(v29 + 4), *(float_u *)(v25 + 4), v30);
                    } else {
                        v33 = *(float_u *)v31;
                    }
                    v7->f0x10_32 = as_u32(v33);
                    v34 = v6 >> 4;
                    if (v34 >= a1->f0x190_64) {
                        sub_145f19230(*(uint64_u *)local_d8, v34);
                        v6 = a1->f0x188_64;
                        v22 = v7->f0x16_16;
                        v4 = v4;
                    } else {
                        v22 = v8;
                    }
                    v23 = v6 + 1;
                    *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v34 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 2)) = v5;
                    a1->f0x188_64 = v23;
                }
                v7->f0x16_16 = v22 | 8;
                v6 = v23;
            }
            v3 = a1->f0x138_64;
            v5 = v5 + 1;
        } while (v5 < v3);
    }
    if (v2) {
        v35 = *(uint32_u *)local_e0;
        v36 = v1;
        do {
            v37 = (void *)a1->f0x90_64;
            v38 = *(ptr_u *)(a1->f0x100_64 + (v35 << 3));
            v39 = v38->f0x0_32;
            v40 = *(uint64_u *)(a1->f0xc0_64 + ((uint64_t)(v39 >> 4) << 3)) + ((uint64_t)(v39 & 0xf) << 3);
            v41 = *(uint32_u *)v40;
            v42 = (int16_t)v38->f0x14_16 + v41;
            v43 = *(ptr_u *)(v37 + ((uint64_t)(v42 >> 4) << 3));
            v44 = *(uint64_u *)(v37 + ((uint64_t)(v41 >> 4) << 3)) + ((uint64_t)(v41 & 0xf) << 3);
            v45 = *(float_u *)v44;
            v38->f0xc_f32 = v45;
            v38->f0x16_16 = 8;
            v46 = v43 + ((uint64_t)(v42 & 0xf) << 3);
            v47 = *(float_u *)(v46 + 4);
            if (v47 != a3) {
                v48 = f32_fma(a3 - *(float_u *)(v44 + 4), *(float_u *)(v40 + 4), v45);
            } else {
                v48 = *(float_u *)v46;
            }
            v38->f0x10_32 = as_u32(v48);
            v49 = v3 >> 4;
            if (v49 < a1->f0x140_64) {
                v50 = v3;
                goto continue_b39;
            }
            v51 = a1->f0x148_64;
            if (v51 <= v49) {
                v52 = (struct s_1453a36d0_0 *)a1->f0x130_64;
                if (a1->f0x150_64 != 0) {
                    v53 = (void *)sub_1453a36d0(v52, v51 << 4);
                    memcpy(v53, a1->f0x150_64, a1->f0x140_64 << 3);
                    a1->f0x150_64 = (uint64_t)v53;
                    a1->f0x148_64 = a1->f0x148_64 << 1;
                } else {
                    a1->f0x148_64 = 8;
                    a1->f0x150_64 = sub_1453a36d0(v52, 64);
                }
            }
            v54 = sub_1453a36d0(a1->f0x130_64, 128);
            *(uint64_u *)(a1->f0x150_64 + (v49 << 3)) = v54;
            a1->f0x140_64 = a1->f0x140_64 + 1;
            v50 = a1->f0x138_64;
            v4 = v4;
        continue_b39:
            *(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + (v49 << 3)) + ((uint64_t)((uint32_t)v50 & 0xf) << 3)) = 0;
            v3 = v50 + 1;
            a1->f0x138_64 = v3;
            v35 = v35 + 1;
            v36 = v36 - 1;
        } while (v36 != 0);
        v55 = (uint32_t)*(uint64_u *)local_e0 - 1;
        v56 = v3 - v1;
        v57 = v1;
        do {
            v58 = (void *)a1->f0x100_64;
            v59 = (void *)a1->f0x150_64;
            if (v56 != 0) {
                v60 = *(ptr_u *)(v58 + ((uint64_t)(uint32_t)(v55 + v57) << 3));
                v61 = v56 - 1;
                v62 = v60->f0xc_f32;
                v63 = *(ptr_u *)(*(uint64_u *)(v59 + (v61 >> 4 << 3)) + ((uint64_t)((uint32_t)v61 & 0xf) << 3));
                v64 = v63->f0xc_f32;
                if (v64 != v62) {
                    v65 = !(v62 > v64);
                } else {
                    v65 = !(v60->f0x10_f32 > v63->f0x10_f32);
                }
                if (v65) {
                    v56 = v61;
                    goto continue_b62;
                }
            }
            v63 = *(ptr_u *)(v58 + ((uint64_t)(uint32_t)(v57 + *(uint64_u *)local_e0 - 1) << 3));
            v57 = (uint32_t)v57 - 1;
        continue_b62:
            *(ptr_u *)(*(uint64_u *)(v59 + (v50 >> 4 << 3)) + ((uint64_t)((uint32_t)v50 & 0xf) << 3)) = v63;
            v50 = v50 - 1;
        } while ((uint32_t)v57 != 0);
    }
    a1->f0x1d8_64 = 0;
    if (((uint8_t)v4 & 1) != 0) {
        a1->f0x188_64 = 0;
        if (v3 == 0) goto L_b32;
        v66 = 0;
        v67 = 0;
        do {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x150_64 + (v66 >> 4 << 3)) + ((uint64_t)((uint32_t)v66 & 0xf) << 3)) + 22) & 2) != 0) goto continue_b51;
            v68 = v67 >> 4;
            if (v68 >= a1->f0x190_64) {
                v69 = a1->f0x198_64;
                if (v69 <= v68) {
                    v70 = (struct s_1453a36d0_0 *)a1->f0x180_64;
                    if (a1->f0x1a0_64 != 0) {
                        v71 = (void *)sub_1453a36d0(v70, v69 << 4);
                        memcpy(v71, a1->f0x1a0_64, a1->f0x190_64 << 3);
                        a1->f0x1a0_64 = (uint64_t)v71;
                        a1->f0x198_64 = a1->f0x198_64 << 1;
                    } else {
                        a1->f0x198_64 = 16;
                        a1->f0x1a0_64 = sub_1453a36d0(v70, 128);
                    }
                }
                v72 = sub_1453a36d0(a1->f0x180_64, 64);
                *(uint64_u *)(a1->f0x1a0_64 + (v68 << 3)) = v72;
                a1->f0x190_64 = a1->f0x190_64 + 1;
                v67 = a1->f0x188_64;
                v3 = a1->f0x138_64;
                v4 = v4;
            }
            v73 = v67 + 1;
            *(uint32_u *)(*(uint64_u *)(a1->f0x1a0_64 + (v68 << 3)) + ((uint64_t)((uint32_t)v67 & 0xf) << 2)) = v66;
            a1->f0x188_64 = v73;
            v67 = v73;
        continue_b51:
            v66 = v66 + 1;
        } while (v66 < v3);
    } else {
        v67 = a1->f0x188_64;
    }
    if (v67 >= 2) {
        v74 = 1;
        do {
            if ((int64_t)(v74 - 1) < 0) goto continue_b31;
            v75 = v74;
            for (;;) {
                v76 = (void *)a1->f0x1a0_64;
                v77 = v75 - 1;
                v78 = (void *)a1->f0x150_64;
                v79 = v77 >> 4 << 3;
                v80 = v75 >> 4 << 3;
                v81 = (uint64_t)((uint32_t)v77 & 0xf) << 2;
                v82 = *(uint32_u *)(*(uint64_u *)(v76 + v79) + v81);
                v83 = *(ptr_u *)(*(uint64_u *)(v78 + ((uint64_t)(v82 >> 4) << 3)) + ((uint64_t)(v82 & 0xf) << 3));
                v84 = (uint64_t)((uint32_t)v75 & 0xf) << 2;
                v85 = *(uint32_u *)(*(uint64_u *)(v76 + v80) + v84);
                v86 = v83->f0x10_f32;
                v87 = *(ptr_u *)(*(uint64_u *)(v78 + ((uint64_t)(v85 >> 4) << 3)) + ((uint64_t)(v85 & 0xf) << 3));
                v88 = v87->f0x10_f32;
                if (v88 >= v86) break;
                v89 = a1->f0x1d8_64;
                if (v89 == 0) {
                    local_e8 = (uint64_t)a1;
                    *(uint32_u *)local_e0 = v4;
                    sub_14070a080(a1);
                    v89 = a1->f0x1d8_64;
                    v4 = *(uint32_u *)local_e0;
                    v88 = v87->f0x10_f32;
                    v86 = v83->f0x10_f32;
                }
                v90 = v83->f0xc_f32;
                v91 = v87->f0xc_f32;
                v92 = v87->f0x24_32;
                v93 = v83->f0x24_32;
                v94 = v89 >> 4;
                if (v94 < a1->f0x1e0_64) {
                    v95 = v92;
                    goto continue_b68;
                }
                v96 = a1->f0x1e8_64;
                *(uint32_u *)local_d8 = v92;
                *(uint32_u *)local_e0 = v4;
                local_e8 = (uint64_t)a1;
                if (v96 <= v94) {
                    v97 = (struct s_1453a36d0_0 *)a1->f0x1d0_64;
                    if (a1->f0x1f0_64 != 0) {
                        v98 = (void *)sub_1453a36d0(v97, v96 << 4);
                        local_d0 = (uint64_t)v98;
                        memcpy(v98, a1->f0x1f0_64, a1->f0x1e0_64 << 3);
                        a1->f0x1f0_64 = (uint64_t)v98;
                        a1->f0x1e8_64 = a1->f0x1e8_64 << 1;
                    } else {
                        a1->f0x1e8_64 = 4;
                        a1->f0x1f0_64 = sub_1453a36d0(v97, 32);
                    }
                }
                v99 = sub_1453a36d0(a1->f0x1d0_64, 192);
                v95 = *(uint32_u *)local_d8;
                *(uint64_u *)(a1->f0x1f0_64 + (v94 << 3)) = v99;
                a1->f0x1e0_64 = a1->f0x1e0_64 + 1;
                v89 = a1->f0x1d8_64;
                v4 = *(uint32_u *)local_e0;
            continue_b68:
                v100 = v90 + v88 - (v91 + v86);
                v101 = *(uint64_u *)(a1->f0x1f0_64 + (v94 << 3)) + (uint64_t)((uint32_t)v89 & 0xf) * 12;
                *(uint32_u *)v101 = v93;
                *(uint32_u *)(v101 + 4) = v95;
                *(float_u *)(v101 + 8) = f32_min_x86(a3, f32_max_x86(as_f32((uint32_t)a2), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v100 == 0.0f), a2, (uint128_t)as_u32((v90 - v91) * (a3 - as_f32((uint32_t)a2)) / v100 + as_f32((uint32_t)a2))))));
                a1->f0x1d8_64 = v89 + 1;
                v102 = (void *)a1->f0x1a0_64;
                v103 = (void *)a1->f0x150_64;
                v104 = *(uint32_u *)(*(uint64_u *)(v102 + v80) + v84);
                v105 = *(uint32_u *)(*(uint64_u *)(v102 + v79) + v81);
                v106 = *(uint64_u *)(v103 + ((uint64_t)(v105 >> 4) << 3)) + ((uint64_t)(v105 & 0xf) << 3);
                v107 = *(uint64_u *)v106;
                v108 = *(uint64_u *)(v103 + ((uint64_t)(v104 >> 4) << 3)) + ((uint64_t)(v104 & 0xf) << 3);
                *(uint64_u *)v106 = *(uint64_u *)v108;
                *(uint64_u *)v108 = v107;
                if ((int64_t)v77 <= 0) break;
                v75 = v77;
            }
            v67 = a1->f0x188_64;
        continue_b31:
            v74 = v74 + 1;
        } while (v74 < v67);
    }
L_b32:
    if (a1->f0x1d8_64 <= 1) {
        return v4;
    }
    sub_140708bc0((void *)a1 + 464);
    v4 = v4;
    if (a1->f0x20_8 != 1) {
        return v4;
    }
    v109 = a1->f0x1d8_64;
    if (v109 == 0) {
        return v4;
    }
    v110 = a1->f0x1c_f32;
    v111 = (void *)a1->f0x1f0_64;
    v112 = 0;
    do {
        v113 = *(uint64_u *)(v111 + (v112 >> 4 << 3)) + (uint64_t)((uint32_t)v112 & 0xf) * 12 + 8;
        v114 = *(float_u *)v113;
        if (v110 * as_f32((uint32_t)a2 & 0x7fffffff) > v114 - as_f32((uint32_t)a2)) {
            *(uint32_u *)v113 = a2;
        } else {
            a2 = (uint128_t)as_u32(v114);
        }
        v112 = v112 + 1;
    } while (v109 != v112);
    return v4;
}

void sub_1453a1f30(struct s_1453a1f30_0 *a1, struct s_1453a1f30_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10, v11, v14, v15, v17, v21, v22, v24, v25, v26, v27, v28, v31,
        v32, v33, v35, v36, v39, v57, v58, v59, v75, v124, v125, v133, v134, v136;
    struct s_1453a1f30_32 *v4;
    struct s_1453a36d0_0 *v7;
    void *v8, *v30, *v34, *v40, *v62, *v79, *v80;
    uint32_t v12, v13, v16, v20, v45, v47, v49, v54, v56, v67, v72, v74, v76, v77, v83, v84, v93, v109,
        v110, v117, v121, v123, v127, v129, v131, v138, v139, v140;
    struct s_1453a1f30_35 *v18, *v48, *v89;
    struct s_1453a1f30_36 *v19, *v61, *v81;
    struct s_1453a1f30_44 *v23;
    struct s_1453a36d0_0 *v29;
    struct s_1453a1f30_45 *v37;
    uint16_t v38;
    struct s_1453a1f30_39 *v41, *v69, *v85, *v103, *v111, *v114;
    int32_t v42, v51, v60, v63;
    struct s_1453a1f30_40 *v43, *v70, *v86, *v104, *v112, *v115;
    float v44, v46, v53, v55, v66, v68, v71, v73, v87, v88, v92, v94, v97, v98, v101, v102, v105, v106,
        v113, v116, v118, v120, v122, v130, v132;
    struct s_1453a1f30_37 *v50, *v64, *v90, *v99, *v108;
    struct s_1453a1f30_38 *v52, *v65, *v91, *v100, *v119;
    struct s_1453a1f30_41 *v78;
    bool v82;
    struct s_1453a1f30_51 *v95;
    struct s_1453a1f30_52 *v96;
    struct s_1453a1f30_48 *v107;
    struct s_1453a1f30_46 *v126;
    struct s_1453a1f30_47 *v128;
    struct s_1453a1f30_33 *v135;
    struct s_1453a1f30_34 *v137;
    uint8_t local_b0[8];
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[36];

    a1->f0x210_32 = 0xf149f2ca;
    a1->f0x258_64 = 0;
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)(a2->f0x20_64 + (v3 >> 4 << 3)) + ((uint64_t)((uint32_t)v3 & 0xf) << 3));
            v4->f0x28_32 = v3;
            if ((v4->f0x16_8 & 4) == 0) goto continue_b5;
            v5 = v2 >> 4;
            if (v5 >= a1->f0x260_64) {
                v6 = a1->f0x268_64;
                if (v6 <= v5) {
                    v7 = (struct s_1453a36d0_0 *)a1->f0x250_64;
                    if (a1->f0x270_64 != 0) {
                        v8 = (void *)sub_1453a36d0(v7, v6 << 4);
                        memcpy(v8, a1->f0x270_64, a1->f0x260_64 << 3);
                        a1->f0x270_64 = (uint64_t)v8;
                        a1->f0x268_64 = a1->f0x268_64 << 1;
                    } else {
                        a1->f0x268_64 = 8;
                        a1->f0x270_64 = sub_1453a36d0(v7, 64);
                    }
                }
                v9 = sub_1453a36d0(a1->f0x250_64, 384);
                *(uint64_u *)(a1->f0x270_64 + (v5 << 3)) = v9;
                a1->f0x260_64 = a1->f0x260_64 + 1;
                v2 = a1->f0x258_64;
                v1 = a2->f0x8_64;
            }
            v10 = v2 + 1;
            v11 = *(uint64_u *)(a1->f0x270_64 + (v5 << 3)) + (uint64_t)((uint32_t)v2 & 0xf) * 24;
            *(ptr_u *)v11 = v4;
            *(uint64_u *)(v11 + 8) = 0;
            *(uint32_u *)(v11 + 16) = 0xffffffff;
            a1->f0x258_64 = v10;
            v2 = v10;
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    *(uint32_u *)local_7c = a3;
    *(uint32_u *)&local_7c[20] = 0;
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = a1->f0x230_64;
        v15 = v13;
        if (v14 <= v12) {
            if (v2 <= v15) {
                *(ptr_u *)&local_7c[28] = a2;
                v16 = 0;
                v17 = 0;
                v18 = NULL;
                v19 = NULL;
                v20 = 0xffffffff;
                for (;;) {
                    v21 = v16;
                    v22 = (uint32_t)v17;
                    if (v14 <= v21) {
                        if (v2 <= v22) {
                            v23 = *(ptr_u *)&local_7c[28];
                            a1->f0x230_64 = 0;
                            if (v2 != 0) {
                                v24 = 0;
                                v25 = 0;
                                do {
                                    v26 = v25 >> 4;
                                    v27 = ((uint32_t)v24 & 0xf) * 24 + *(uint64_u *)(a1->f0x270_64 + (v24 >> 4 << 3));
                                    if (v26 < a1->f0x238_64) goto continue_b58;
                                    v28 = a1->f0x240_64;
                                    if (v28 <= v26) {
                                        v29 = (struct s_1453a36d0_0 *)a1->f0x228_64;
                                        if (a1->f0x248_64 != 0) {
                                            v30 = (void *)sub_1453a36d0(v29, v28 << 4);
                                            memcpy(v30, a1->f0x248_64, a1->f0x238_64 << 3);
                                            a1->f0x248_64 = (uint64_t)v30;
                                            a1->f0x240_64 = a1->f0x240_64 << 1;
                                        } else {
                                            a1->f0x240_64 = 8;
                                            a1->f0x248_64 = sub_1453a36d0(v29, 64);
                                        }
                                    }
                                    v31 = sub_1453a36d0(a1->f0x228_64, 384);
                                    *(uint64_u *)(a1->f0x248_64 + (v26 << 3)) = v31;
                                    a1->f0x238_64 = a1->f0x238_64 + 1;
                                    v25 = a1->f0x230_64;
                                continue_b58:
                                    v24 = v24 + 1;
                                    v32 = *(uint64_u *)(a1->f0x248_64 + (v26 << 3)) + (uint64_t)((uint32_t)v25 & 0xf) * 24;
                                    *(uint64_u *)(v32 + 16) = *(uint64_u *)(v27 + 16);
                                    *(uint128_u *)v32 = *(uint128_u *)v27;
                                    v25 = a1->f0x230_64 + 1;
                                    a1->f0x230_64 = v25;
                                } while (v24 < a1->f0x258_64);
                            }
                            v33 = v23->f0x8_64;
                            v34 = (void *)v23->f0x20_64;
                            v35 = 0;
                            while (v33 != v35) {
                                v36 = v35 + 1;
                                v37 = *(ptr_u *)(*(uint64_u *)(v34 + (v35 >> 4 << 3)) + ((uint64_t)((uint32_t)v35 & 0xf) << 3));
                                v38 = v37->f0x22_16;
                                v37->f0x1c_16 = v37->f0x1e_16;
                                v37->f0x20_16 = v38;
                                v37->f0x16_8 = v37->f0x16_8 & 0xef;
                                v35 = v36;
                            }
                            return;
                        }
                        v39 = (uint32_t)v17 & 0xf;
                        v40 = *(ptr_u *)(a1->f0x270_64 + ((uint64_t)((uint32_t)v17 >> 4) << 3));
                        if (v19 != NULL) {
                            v41 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                            if (v41 != NULL) {
                                v42 = *(uint32_u *)(v40 + v39 * 24 + 16);
                                v43 = (struct s_1453a1f30_40 *)v41->f0x18_64;
                                if (v43 != NULL) {
                                    v44 = v43->f0x0_f32;
                                    v45 = (uint32_t)v42 & 0xfffffff;
                                    v46 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v45 >> 4) << 3)) + (uint64_t)((uint32_t)v42 & 0xf) * 20 + 4);
                                    if (v44 != v46) {
                                        if (v42 < 0) {
                                            sub_1407123f0(a1, v19, (uint32_t)v42);
                                        } else {
                                            sub_140710db0(a1, v19, (uint32_t)v42);
                                        }
                                    } else {
                                        v43->f0xc_32 = v45;
                                    }
                                } else {
                                    sub_140708bd0(a1, v41, (uint32_t)v42);
                                }
                            }
                        }
                        v19 = v40 + v39 * 24;
                        sub_140709330(a1, v19, *(uint32_u *)((void *)v19 + 16) | 0x80000000);
                        v47 = (uint32_t)v17 + 1;
                        v48 = v18;
                        v49 = v47;
                    } else {
                        v48 = (struct s_1453a1f30_35 *)((v16 & 0xf) * 24 + *(uint64_u *)(a1->f0x248_64 + ((uint64_t)(v16 >> 4) << 3)));
                        if (v2 <= v22) {
                            if (v18 == NULL) goto L_b74;
                            v50 = (struct s_1453a1f30_37 *)v18->f0x8_64;
                            if (v50 == NULL) goto L_b74;
                            v51 = *(uint32_u *)((void *)v48 + 16);
                            v52 = (struct s_1453a1f30_38 *)v50->f0x18_64;
                            if (v52 != NULL) {
                                v53 = v52->f0x0_f32;
                                v54 = (uint32_t)v51 & 0xfffffff;
                                v55 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v54 >> 4) << 3)) + (uint64_t)((uint32_t)v51 & 0xf) * 20 + 4);
                                if (v53 == v55) {
                                    v56 = v54;
                                    v52->f0xc_32 = v56;
                                    goto L_b74;
                                }
                                if (v51 < 0) {
                                    v57 = (uint32_t)v51;
                                    sub_1407123f0(a1, v18, v57);
                                    goto L_b74;
                                }
                                v58 = (uint32_t)v51;
                                sub_140710db0(a1, v18, v58);
                                goto L_b74;
                            }
                            v59 = (uint32_t)v51;
                        } else {
                            v60 = *(uint32_u *)((void *)v48 + 16);
                            v61 = (struct s_1453a1f30_36 *)(*(uint64_u *)(a1->f0x270_64 + ((uint64_t)((uint32_t)v17 >> 4) << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 24);
                            v62 = (void *)v61 + 16;
                            v63 = *(uint32_u *)v62;
                            if (v60 == v63) {
                                if (v60 == -1) {
                                    if (*(uint32_u *)&local_7c[20] != 0) {
                                        sub_14070a3f0(a1, v18, local_7c);
                                    }
                                    v61->f0x8_64 = v48->f0x8_64;
                                    v49 = v17 + 1;
                                    v16 = v16 + 1;
                                    v19 = v61;
                                    v18 = v48;
                                    v20 = v22;
                                    goto continue_b22;
                                }
                                if (v18 != NULL) {
                                    v64 = (struct s_1453a1f30_37 *)v18->f0x8_64;
                                    if (v64 != NULL) {
                                        v65 = (struct s_1453a1f30_38 *)v64->f0x18_64;
                                        if (v65 != NULL) {
                                            v66 = v65->f0x0_f32;
                                            v67 = (uint32_t)v60 & 0xfffffff;
                                            v68 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v67 >> 4) << 3)) + (uint64_t)((uint32_t)v60 & 0xf) * 20 + 4);
                                            if (v66 != v68) {
                                                if (v60 < 0) {
                                                    sub_1407123f0(a1, v18, (uint32_t)v60);
                                                } else {
                                                    sub_140710db0(a1, v18, (uint32_t)v60);
                                                }
                                            } else {
                                                v65->f0xc_32 = v67;
                                            }
                                        } else {
                                            sub_140708bd0(a1, v64, (uint32_t)v60);
                                        }
                                    }
                                }
                                if (v19 != NULL) {
                                    v69 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                                    if (v69 != NULL) {
                                        v70 = (struct s_1453a1f30_40 *)v69->f0x18_64;
                                        if (v70 != NULL) {
                                            v71 = v70->f0x0_f32;
                                            v72 = (uint32_t)v60 & 0xfffffff;
                                            v73 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v72 >> 4) << 3)) + (uint64_t)((uint32_t)v60 & 0xf) * 20 + 4);
                                            if (v71 != v73) {
                                                if (v60 < 0) {
                                                    sub_1407123f0(a1, v19, (uint32_t)v60);
                                                } else {
                                                    sub_140710db0(a1, v19, (uint32_t)v60);
                                                }
                                            } else {
                                                v70->f0xc_32 = v72;
                                            }
                                        } else {
                                            sub_140708bd0(a1, v69, (uint32_t)v60);
                                        }
                                    }
                                }
                                if (*(uint32_u *)&local_7c[20] != 0) {
                                    sub_14070a3f0(a1, v18, local_7c);
                                }
                                v74 = (uint32_t)v60 & 0xfffffff;
                                local_a4 = v74;
                                local_90 = v74 >> 4;
                                local_98 = (uint32_t)v60 & 0xf;
                                v75 = (uint32_t)v60 | 0x80000000;
                                for (;;) {
                                    v76 = v22 + 1;
                                    v77 = v21 + 1;
                                    *(uint64_u *)local_b0 = v22;
                                    if (a1->f0x230_64 <= v77) {
                                        if (a1->f0x258_64 <= v76) break;
                                        v78 = NULL;
                                    } else {
                                        v79 = *(ptr_u *)(a1->f0x248_64 + ((uint64_t)(v77 >> 4) << 3));
                                        v78 = v79 + (uint64_t)(v77 & 0xf) * 24;
                                        if (a1->f0x258_64 <= v76) {
                                            if (v79 != NULL) goto L_b145;
                                            break;
                                        }
                                    }
                                    v80 = *(ptr_u *)(a1->f0x270_64 + ((uint64_t)(v76 >> 4) << 3));
                                    v81 = v80 + (uint64_t)(v76 & 0xf) * 24;
                                    v82 = v78 == NULL;
                                    if (v82 || v80 == NULL) {
                                        if (v80 == NULL) goto L_1453a2986;
                                        v83 = *(uint32_u *)((void *)v81 + 16);
                                    } else {
                                        v84 = *(uint32_u *)((void *)v81 + 16);
                                        if (v78->f0x10_32 == v84) break;
                                        v83 = v84;
                                    }
                                    if (v83 == (uint32_t)v60) {
                                        *(uint32_u *)local_b0 = v75;
                                        sub_140709330(a1, v61, v75);
                                        v75 = *(uint32_u *)local_b0;
                                        if (v61 == NULL) {
                                            v61 = v81;
                                            v22 = v76;
                                            v19 = NULL;
                                            continue;
                                        }
                                        v85 = (struct s_1453a1f30_39 *)v61->f0x8_64;
                                        if (v85 == NULL) {
                                            v22 = v76;
                                            v19 = v61;
                                            v61 = v81;
                                            continue;
                                        }
                                        v86 = (struct s_1453a1f30_40 *)v85->f0x18_64;
                                        if (v86 == NULL) {
                                            sub_140708bd0(a1, v85, (uint32_t)v60);
                                        } else {
                                            v87 = v86->f0x0_f32;
                                            v88 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                            if (v87 != v88) {
                                                if (v60 < 0) {
                                                    sub_1407123f0(a1, v61, (uint32_t)v60);
                                                } else {
                                                    sub_140710db0(a1, v61, (uint32_t)v60);
                                                }
                                            } else {
                                                v86->f0xc_32 = local_a4;
                                            }
                                        }
                                        v22 = v76;
                                        v75 = *(uint32_u *)local_b0;
                                        v19 = v61;
                                        v61 = v81;
                                        continue;
                                    }
                                L_1453a2986:
                                    if (v82) break;
                                L_b145:
                                    if (v78->f0x10_32 != (uint32_t)v60) break;
                                    v89 = (struct s_1453a1f30_35 *)((v77 & 0xf) * 24 + *(uint64_u *)(a1->f0x248_64 + ((uint64_t)(v77 >> 4) << 3)));
                                    v22 = *(uint64_u *)local_b0;
                                    if (v48 == NULL) {
                                        v48 = v89;
                                        v21 = v77;
                                        continue;
                                    }
                                    v90 = (struct s_1453a1f30_37 *)v48->f0x8_64;
                                    if (v90 == NULL) {
                                        v48 = v89;
                                        v21 = v77;
                                        continue;
                                    }
                                    v91 = (struct s_1453a1f30_38 *)v90->f0x18_64;
                                    local_a0 = (uint64_t)v19;
                                    local_88 = (uint64_t)v48;
                                    if (v91 != NULL) {
                                        v92 = v91->f0x0_f32;
                                        v93 = v75;
                                        v94 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                        if (v92 != v94) {
                                            sub_1407123f0(a1, local_88, (uint32_t)v75);
                                        } else {
                                            v91->f0xc_32 = local_a4;
                                        }
                                    } else {
                                        sub_140708bd0(a1, v90, v75);
                                        v93 = v75;
                                    }
                                    v75 = v93;
                                    v95 = *(ptr_u *)(local_88 + 8);
                                    if (v95 == NULL) {
                                        v48 = v89;
                                        v22 = *(uint64_u *)local_b0;
                                        v21 = v77;
                                        v19 = (struct s_1453a1f30_36 *)local_a0;
                                        continue;
                                    }
                                    v96 = (struct s_1453a1f30_52 *)v95->f0x18_64;
                                    if (v96 != NULL) {
                                        v97 = v96->f0x0_f32;
                                        v98 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                        if (v97 != v98) {
                                            if (v60 < 0) {
                                                sub_1407123f0(a1, local_88, (uint32_t)v60);
                                            } else {
                                                sub_140710db0(a1, local_88, (uint32_t)v60);
                                            }
                                        } else {
                                            v96->f0xc_32 = local_a4;
                                        }
                                    } else {
                                        sub_140708bd0(a1, v95, (uint32_t)v60);
                                    }
                                    v48 = v89;
                                    v22 = *(uint64_u *)local_b0;
                                    v21 = v77;
                                    v19 = (struct s_1453a1f30_36 *)local_a0;
                                }
                                if (v48 != NULL) {
                                    v99 = (struct s_1453a1f30_37 *)v48->f0x8_64;
                                    if (v99 != NULL) {
                                        v100 = (struct s_1453a1f30_38 *)v99->f0x18_64;
                                        if (v100 != NULL) {
                                            v101 = v100->f0x0_f32;
                                            v102 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                            if (v101 != v102) {
                                                sub_1407123f0(a1, v48, v75);
                                                v75 = (uint32_t)v75;
                                            } else {
                                                v100->f0xc_32 = local_a4;
                                            }
                                        } else {
                                            sub_140708bd0(a1, v99, v75);
                                            v75 = (uint32_t)v75;
                                        }
                                    }
                                }
                                if (*(uint16_u *)(v48->f0x0_64 + 32) != *(uint16_u *)(v61->f0x0_64 + 34)) {
                                    sub_140709330(a1, v61, v75);
                                    v49 = v76;
                                    v19 = v61;
                                    v16 = v77;
                                    v18 = v48;
                                    v20 = *(uint64_u *)local_b0;
                                    goto continue_b22;
                                }
                                if (v19 != NULL) {
                                    v103 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                                    if (v103 == NULL) {
                                        v20 = *(uint64_u *)local_b0;
                                        v61->f0x8_64 = v48->f0x8_64;
                                        v49 = v76;
                                        v19 = v61;
                                        v16 = v77;
                                        v18 = v48;
                                        goto continue_b22;
                                    }
                                    v104 = (struct s_1453a1f30_40 *)v103->f0x18_64;
                                    if (v104 == NULL) {
                                        sub_140708bd0(a1, v103, (uint32_t)v60);
                                        v20 = *(uint64_u *)local_b0;
                                        v61->f0x8_64 = v48->f0x8_64;
                                        v49 = v76;
                                        v19 = v61;
                                        v16 = v77;
                                        v18 = v48;
                                        goto continue_b22;
                                    }
                                    v105 = v104->f0x0_f32;
                                    v106 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + (local_90 << 3)) + local_98 * 20 + 4);
                                    if (v105 == v106) {
                                        v104->f0xc_32 = local_a4;
                                        v20 = *(uint64_u *)local_b0;
                                        v61->f0x8_64 = v48->f0x8_64;
                                        v49 = v76;
                                        v19 = v61;
                                        v16 = v77;
                                        v18 = v48;
                                        goto continue_b22;
                                    }
                                    if (v60 < 0) {
                                        sub_1407123f0(a1, v19, (uint32_t)v60);
                                    } else {
                                        sub_140710db0(a1, v19, (uint32_t)v60);
                                    }
                                }
                                v20 = *(uint64_u *)local_b0;
                                v61->f0x8_64 = v48->f0x8_64;
                                v49 = v76;
                                v19 = v61;
                                v16 = v77;
                                v18 = v48;
                                goto continue_b22;
                            }
                            v107 = (struct s_1453a1f30_48 *)v61->f0x0_64;
                            if (v107->f0x28_32 < *(uint32_u *)(v48->f0x0_64 + 40)) {
                                if (v18 != NULL) {
                                    v108 = (struct s_1453a1f30_37 *)v18->f0x8_64;
                                    if (v108 != NULL && v108->f0x14_32 != 0) {
                                        v109 = *(uint32_u *)&local_7c[20];
                                        if (v109 != 0) {
                                            v110 = v109 + 1;
                                        } else {
                                            *(uint32_u *)&local_7c[4] = v107->f0x1e_16;
                                            *(uint32_u *)&local_7c[16] = v17;
                                            *(uint32_u *)&local_7c[24] = v20;
                                            v110 = 1;
                                        }
                                        *(uint32_u *)&local_7c[20] = v110;
                                        if (v19 == NULL) {
                                            v49 = (uint32_t)v17 + 1;
                                            v19 = v61;
                                            goto continue_b22;
                                        }
                                        v111 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                                        if (v111 == NULL) {
                                            v49 = (uint32_t)v17 + 1;
                                            v19 = v61;
                                            goto continue_b22;
                                        }
                                        v112 = (struct s_1453a1f30_40 *)v111->f0x18_64;
                                        if (v112 == NULL) {
                                            v49 = (uint32_t)v17 + 1;
                                            v19 = v61;
                                            goto continue_b22;
                                        }
                                        v113 = v112->f0x0_f32;
                                        if (f32_lessgreater(v113, as_f32((uint32_t)a3))) {
                                            v49 = (uint32_t)v17 + 1;
                                            v19 = v61;
                                            goto continue_b22;
                                        }
                                        if (f32_unordered(v113, as_f32((uint32_t)a3))) {
                                            v49 = (uint32_t)v17 + 1;
                                            v19 = v61;
                                            goto continue_b22;
                                        }
                                        v112->f0xc_32 = v63;
                                        v49 = (uint32_t)v17 + 1;
                                        v19 = v61;
                                        goto continue_b22;
                                    }
                                }
                                if (v19 != NULL) {
                                    v114 = (struct s_1453a1f30_39 *)v19->f0x8_64;
                                    if (v114 == NULL) {
                                        sub_140709330(a1, v61, *(uint32_u *)v62 | 0x80000000);
                                        v49 = (uint32_t)v17 + 1;
                                        v19 = v61;
                                        goto continue_b22;
                                    }
                                    v115 = (struct s_1453a1f30_40 *)v114->f0x18_64;
                                    if (v115 == NULL) {
                                        sub_140708bd0(a1, v114, (uint32_t)v63);
                                        sub_140709330(a1, v61, *(uint32_u *)v62 | 0x80000000);
                                        v49 = (uint32_t)v17 + 1;
                                        v19 = v61;
                                        goto continue_b22;
                                    }
                                    v116 = v115->f0x0_f32;
                                    v117 = (uint32_t)v63 & 0xfffffff;
                                    v118 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v117 >> 4) << 3)) + (uint64_t)((uint32_t)v63 & 0xf) * 20 + 4);
                                    if (v116 == v118) {
                                        v115->f0xc_32 = v117;
                                        sub_140709330(a1, v61, *(uint32_u *)v62 | 0x80000000);
                                        v49 = (uint32_t)v17 + 1;
                                        v19 = v61;
                                        goto continue_b22;
                                    }
                                    if (v63 < 0) {
                                        sub_1407123f0(a1, v19, (uint32_t)v63);
                                    } else {
                                        sub_140710db0(a1, v19, (uint32_t)v63);
                                    }
                                }
                                sub_140709330(a1, v61, *(uint32_u *)v62 | 0x80000000);
                                v49 = (uint32_t)v17 + 1;
                                v19 = v61;
                                goto continue_b22;
                            }
                            if (v18 == NULL) goto L_b74;
                            v50 = (struct s_1453a1f30_37 *)v18->f0x8_64;
                            if (v50 == NULL) goto L_b74;
                            v119 = (struct s_1453a1f30_38 *)v50->f0x18_64;
                            if (v119 != NULL) {
                                v120 = v119->f0x0_f32;
                                v121 = (uint32_t)v60 & 0xfffffff;
                                v122 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v121 >> 4) << 3)) + (uint64_t)((uint32_t)v60 & 0xf) * 20 + 4);
                                if (v120 == v122) {
                                    v123 = v121;
                                    v119->f0xc_32 = v123;
                                    goto L_b74;
                                }
                                if (v60 > -1) {
                                    v124 = (uint32_t)v60;
                                    sub_140710db0(a1, v18, v124);
                                    goto L_b74;
                                }
                                v125 = (uint32_t)v60;
                                sub_1407123f0(a1, v18, v125);
                                goto L_b74;
                            }
                            v59 = (uint32_t)v60;
                        }
                        sub_140708bd0(a1, v50, v59);
                    L_b74:
                        v126 = (struct s_1453a1f30_46 *)v48->f0x8_64;
                        if (v126 != NULL) {
                            v127 = *(uint32_u *)((void *)v48 + 16);
                            v128 = (struct s_1453a1f30_47 *)v126->f0x18_64;
                            v129 = v127 | 0x80000000;
                            if (v128 != NULL) {
                                v130 = v128->f0x0_f32;
                                v131 = v127 & 0xfffffff;
                                v132 = *(float_u *)(*(uint64_u *)(a1->f0x338_64 + ((uint64_t)(v131 >> 4) << 3)) + (uint64_t)(v127 & 0xf) * 20 + 4);
                                if (v130 != v132) {
                                    sub_1407123f0(a1, v48, v129);
                                } else {
                                    v128->f0xc_32 = v131;
                                }
                            } else {
                                sub_140708bd0(a1, v126, v129);
                            }
                        }
                        if (*(uint32_u *)&local_7c[20] != 0) {
                            sub_14070a3f0(a1, v18, local_7c);
                        }
                        sub_140709500(a1, v19, v48, a3);
                        v16 = v16 + 1;
                        v20 = 0xffffffff;
                        v49 = v17;
                    }
                    v18 = v48;
                continue_b22:
                    v17 = v49;
                    v14 = a1->f0x230_64;
                    v2 = a1->f0x258_64;
                }
            }
            v133 = *(uint64_u *)(a1->f0x270_64 + ((uint64_t)(v13 >> 4) << 3)) + (uint64_t)(v13 & 0xf) * 24;
            *(uint32_u *)(v133 + 16) = (uint32_t)sub_140708e40(a1, *(uint64_u *)v133, a3, 1);
            v13 = v13 + 1;
        } else {
            v134 = (v12 & 0xf) * 24 + *(uint64_u *)(a1->f0x248_64 + ((uint64_t)(v12 >> 4) << 3));
            if (v2 <= v15) {
                v135 = *(ptr_u *)v134;
            } else {
                v136 = *(uint64_u *)(a1->f0x270_64 + ((uint64_t)(v13 >> 4) << 3)) + (uint64_t)(v13 & 0xf) * 24;
                v135 = *(ptr_u *)v134;
                v137 = *(ptr_u *)v136;
                v138 = v135->f0x28_32;
                v139 = v137->f0x28_32;
                if (v139 == v138) {
                    v140 = (uint32_t)sub_140708e40(a1, v137, a3, 0);
                    *(uint32_u *)(v136 + 16) = v140;
                    *(uint32_u *)(v134 + 16) = v140;
                    v12 = v12 + 1;
                    v13 = v13 + 1;
                    goto continue_b12;
                }
                if (v139 < v138) {
                    *(uint32_u *)(v136 + 16) = (uint32_t)sub_140708e40(a1, v137, a3, 1);
                    v13 = v13 + 1;
                    goto continue_b12;
                }
            }
            *(uint32_u *)(v134 + 16) = (uint32_t)sub_140708e40(a1, v135, a3, 1);
            v12 = v12 + 1;
        }
    continue_b12:
        v2 = a1->f0x258_64;
    }
}
