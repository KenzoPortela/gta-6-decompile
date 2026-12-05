#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417941e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/140886720.h"
#include "unsorted/140962fb0.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/14113ef70.h"
#include "unsorted/141169ae0.h"
#include "unsorted/14164bd00.h"
#include "unsorted/1416e61c0.h"
#include "unsorted/1418b08b0.h"
#include "unsorted/14193f3d0.h"
#include "unsorted/1419936d0.h"
#include "unsorted/141a151a0.h"
#include "unsorted/141b7ee30.h"
#include "unsorted/141bd0890.h"
#include "unsorted/141c89e40.h"
#include "unsorted/141feea40.h"
#include "unsorted/142377c60.h"
#include "unsorted/142378420.h"
#include "unsorted/142dcc8e0.h"
#include "unsorted/143020a00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145978c90.h"
#include "unsorted/145ed1a50.h"

int8_t sub_1417941e0(struct s_1417941e0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v6;
    struct s_1417942e0_0 *v2;
    void *v3;
    uint8_t v5;
    uint8_t local_2c[12];

    if (a1->f0x142_8 != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_1417942e0_0 *)a1->f0x40_64;
        if (v2 == NULL) {
            v1 = (rax & 0xffffffffffffff00) | 1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = (void *)*(uint64_t __seg_gs *)0x58;
                v4 = *(uint64_u *)v3 + 5003;
                v5 = *(uint8_t *)v4;
                if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
                v5 = *(uint8_t *)v4;
            }
            *(uint8_t *)v4 = 1;
            *(uint64_u *)local_2c = 0x3f0000003f;
            *(uint32_u *)&local_2c[8] = 63;
            v1 = sub_1417942e0(v2, local_2c);
            a1->f0x142_8 = v1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
                v1 = (v6 & 0xffffffffffffff00) | a1->f0x142_8;
            }
            *(uint8_t *)v4 = v5;
        }
    }
    return (uint8_t)v1 & 1;
}

int8_t sub_1417942e0(struct s_1417942e0_0 *a1, struct s_1418b0cd0_2 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v27, v40, v44, v45, v46, v47, v48, v49;
    void *v2, *v16, *v23, *v26, *v35, *v37, *v41;
    uint64_t v6, v15, v17, v18, v24, v29, v30, v31, v33, v38, v43, v50;
    struct s_1417942e0_32 *v7;
    struct s_14164c6e0_2 *v10;
    struct s_1417942e0_33 *v11;
    uint8_t v19, v20, v21, v25, v28, v32;
    struct s_1417942e0_35 *v22;
    v256_t v34;
    struct s_14193f8b0_0 *v36;
    struct s_1417942e0_36 *v39;
    struct s_142dcc8e0_0 *v42;
    uint32_t local_78;
    uint32_t local_74;

    v1 = a1->f0x7d0_32;
    v2 = (void *)a1->f0x7d8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf) * 448;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 7184) {
        return a1->f0x7d4_32 != 0;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    do {
        v9 = v7->f0x10_32;
        if (v9 == 0x1ffff) {
            v10 = NULL;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_14164c6e0_2 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
        if (v7->f0x24_32 != 0) {
            local_74 = v8;
            v14 = 0;
            do {
                v15 = v14;
                v16 = (void *)(v15 * 384 + v7->f0x28_64);
                sub_140886720(v16);
                sub_141c89e40(a1->f0x20_64, v16);
                if ((uint8_t)sub_1430249f0(a1, v16) != 0) {
                    sub_141940680(a1, v16);
                }
                v17 = sub_1418b0ca0(a1, v16, a2);
                v18 = sub_143024b60(v16, (uint32_t)v17);
                local_78 = v14;
                if ((uint8_t)v18 == 0) {
                    sub_14164be50(a1, v16, (uint32_t)v17);
                } else {
                    if (v10 == NULL) {
                        v19 = 0;
                        v20 = 0;
                        v21 = 0;
                        v22 = NULL;
                    } else {
                        v22 = (struct s_1417942e0_35 *)sub_14164c6e0(a1->f0x10_32, a1->f0x18_64, v10);
                        if (v22 == NULL) {
                            v19 = 0;
                            v20 = 0;
                            v21 = 0;
                            v22 = NULL;
                        } else {
                            v23 = v16 + 224;
                            if ((*(uint8_t *)v23 & 0x40) != 0) {
                                v24 = __clobbered_rdx;
                            } else {
                                v25 = v22->f0x215_8;
                                v24 = (__clobbered_rdx & 0xffffffffffffff00) | v25;
                                if ((v25 & 0x20) != 0) {
                                    v26 = v16 + 376;
                                    v27 = *(uint32_u *)v26;
                                    if (((uint8_t)v27 & 4) != 0) {
                                        v28 = v27;
                                        v29 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                                    } else {
                                        if ((v25 & 2) == 0 || (int32_t)v22->f0x208_32 > 2) {
                                            v28 = v27;
                                            goto L_b42;
                                        }
                                        v29 = sub_141a151a0(v16, v22);
                                        v28 = *(uint32_u *)v26;
                                        v24 = __clobbered_rdx;
                                    }
                                    if ((v28 & 2) == 0 && (uint8_t)v29 != 0) {
                                        if ((uint8_t)sub_142377c60(a1->f0x20_64, v16) == 0) {
                                            v24 = __clobbered_rdx;
                                            goto L_b29;
                                        }
                                        v28 = 255;
                                        v24 = __clobbered_rdx;
                                    }
                                L_b42:
                                    if ((v28 & 2) != 0) {
                                        if ((uint8_t)sub_14164e310(v22->f0x11c_32, (v24 & 0xffffffffffffff00) | v22->f0x122_8, *(uint32_u *)(v16 + 104), *(uint8_t *)(v16 + 110)) == 0) {
                                            v20 = 0;
                                        } else {
                                            v30 = sub_143021330((void *)v22 + 196, v16 + 16);
                                            v20 = (uint8_t)v30 ^ 1;
                                        }
                                        v31 = sub_14113ef70((void *)v22 + 296, v16 + 112);
                                        *(uint8_t *)v23 = *(uint8_t *)v23 | 0x40;
                                        v21 = 1;
                                        v19 = v31;
                                        goto L_b47;
                                    }
                                }
                            }
                        L_b29:
                            v32 = *(uint8_t *)(v16 + 110);
                            if (v32 == 0) {
                                v20 = 0;
                            } else if ((uint8_t)sub_14164e310(v22->f0x11c_32, (v24 & 0xffffffffffffff00) | v22->f0x122_8, *(uint32_u *)(v16 + 104), v32) == 0) {
                                v20 = 0;
                            } else {
                                v33 = sub_143021330((void *)v22 + 196, v16 + 16);
                                v20 = (uint8_t)v33 ^ 1;
                            }
                            v21 = 1;
                            if ((*(uint8_t *)(v16 + 176) & 1) == 0) {
                                v19 = 0;
                            } else {
                                v19 = (uint8_t)sub_14113ef70((void *)v22 + 296, v16 + 112);
                            }
                        }
                    }
                    if (v19 == 0 && v20 == 0) {
                        if ((uint8_t)sub_1416e61c0(a1, v16) != 0) goto L_1417946d2;
                        sub_14193f6d0((void *)v7 + 32, v14);
                        v14 = v15;
                        goto continue_b67;
                    }
                L_b47:
                    if (v21 != 0 && v20 != 0) {
                        sub_141feea40(v16 + 16, (void *)v22 + 196);
                    }
                    if ((v19 & v21) == 1) {
                        *(uint64_u *)(v16 + 176) = v22->f0x168_64;
                        v34 = *(v256_u *)((void *)v22 + 296);
                        *(v256_u *)(v16 + 144) = *(v256_u *)((void *)v22 + 328);
                        *(v256_u *)(v16 + 112) = v34;
                    }
                    sub_141bd0890(a1, v16);
                    v35 = v16 + 226;
                    *(uint16_u *)v35 = *(uint16_u *)v35 & 0x7ffb;
                    sub_1419400d0(a1, v16);
                }
            L_1417946d2:
                if ((uint8_t)sub_142378420(a1->f0x20_64, v16) == 0) {
                    v36 = (struct s_14193f8b0_0 *)sub_1419936d0(*(uint32_u *)(a1->f0x20_64 + 156));
                    if ((uint8_t)sub_14193f800(v36, a1->f0x20_64, v10) == 0) goto L_b64;
                }
                if ((uint32_t)v17 <= 1) {
                    v37 = v16 + 224;
                    v38 = *(uint64_u *)v37;
                    if (!((v38 >> 19) & 1)) {
                        *(uint64_u *)v37 = v38 & 0xfffffffffff7fffe;
                    }
                }
                if ((uint32_t)v17 - 1 > 1) {
                    if ((uint32_t)v17 == 3) {
                        v39 = (struct s_1417942e0_36 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
                        if (v39 != NULL) {
                            if ((uint8_t)sub_141b7ee30(v39, v16) != 0) {
                                v40 = v39->f0x18_32;
                                if (!((v40 >> 8) & 1)) {
                                    v39->f0x18_32 = v40 | 0x100;
                                    if ((v39->f0x30_64 | v39->f0x20_64) != 0) {
                                        ((fn_t)v39->f0x38_64)((void *)v39 + 32, 8);
                                    }
                                }
                                v41 = v16 + 226;
                                *(uint8_t *)v41 = *(uint8_t *)v41 | 8;
                                sub_142dcc8e0(v39, v16, 0);
                                sub_145978c90(a1->f0x20_64, v16);
                            }
                        }
                    }
                } else {
                    v42 = (struct s_142dcc8e0_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
                    if (v42 != NULL) {
                        sub_142dcc8e0(v42, v16, (uint32_t)v17 == 1);
                    }
                }
            L_b64:
                sub_141940400(a1, v16);
                v43 = VCALL(v16, 3)(v16);
                if ((int32_t)v43 > (int32_t)a1->f0x28_32) {
                    a1->f0x28_32 = (uint32_t)VCALL(v16, 3)(v16);
                }
                v14 = v14 + 1;
            continue_b67:
                v44 = v7->f0x24_32;
            } while (v14 < v44);
            v45 = v8;
            if (v10 != NULL && v44 != 0) {
                if (v4 == v8) {
                    v8 = v4;
                    goto continue_b81;
                }
                for (;;) {
                    v46 = v4 + 1;
                    if (v46 >= v8) {
                        if (v46 == v8) break;
                        v4 = v46;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v46 >> 4) * 7184 + (v46 & 0xf)))) {
                            v4 = v46;
                            v8 = v45;
                            goto continue_b81;
                        }
                        v4 = v46;
                    }
                }
                v4 = v45;
                v8 = v45;
                goto continue_b81;
            }
            v8 = v45;
        }
        if (v4 != v8) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
                v47 = v4 + 1;
                if (v8 == v47) {
                    v4 = v8;
                    break;
                }
                v4 = v47;
            }
        }
        sub_145ed1a50((void *)a1 + 2000, v4);
        v2 = (void *)a1->f0x7d8_64;
        v48 = a1->f0x7d0_32 << 4;
        if (v4 == v48) {
            v8 = v4;
        } else {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) {
                    v8 = v48;
                    break;
                }
                v49 = v4 + 1;
                if (v48 == v49) {
                    v8 = v48;
                    v4 = v8;
                    break;
                }
                v4 = v49;
            }
        }
    continue_b81:
        v50 = (uint64_t)(v4 & 0xf) * 448 + ((uint64_t)(v4 >> 4) * 7184 + (uint64_t)v2);
        v7 = (struct s_1417942e0_32 *)(v50 + 16);
    } while (v50 != (uint64_t)(a1->f0x7d0_32 & 0xfffffff) * 7184 + a1->f0x7d8_64);
    return a1->f0x7d4_32 != 0;
}
