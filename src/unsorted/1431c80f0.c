#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c80f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051030.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140067900.h"
#include "unsorted/140140130.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140428560.h"
#include "unsorted/140a29070.h"
#include "unsorted/140acd510.h"
#include "unsorted/142003d30.h"
#include "unsorted/14213c540.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452be290.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1431c80f0(struct s_1431c80f0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1431c8790(*(uint64_u *)(a1->f0x8_64 + 80), a2) != 0) {
        *(uint32_u *)a1->f0x0_64 = a2;
    }
    return;
}

int32_t sub_1431c8120(struct s_1431c8120_0 *a1, uint64_t a2, struct s_1431c8120_2 *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v11, v13, v14, v16, v18, v19, v21, v34, v35, v39, v41, v42, v45, v46,
        v48, v49, v50, v51, v53, v58, v59, v61, v62, v63;
    uint32_t v2, v8, v9, v12, v17, v20, v22, v23, v25, v26, v28, v29, v40, v47, v54, v56, v60;
    struct s_1431c8120_33 *v7;
    uint16_t v10, v15, v32, v44;
    uint8_t v24, v27, v30;
    void *v31, *v33, *v37, *v55;
    struct s_1431c8120_35 *v36;
    struct s_140140130_0 *v38;
    struct s_1431c8120_40 *v43;
    bool v52;
    struct s_1431c8120_42 *v57;
    uint8_t local_3078[48];
    uint8_t local_3048[8];
    uint8_t local_3040[21];

    __chkstk();
    v1 = a3->f0x50_64;
    *(ptr_u *)&local_3078[16] = a3;
    if (v1 == 0) {
        return 0;
    }
    prefetch_t1(a2);
    *(uint64_u *)&local_3078[24] = a4;
    *(uint64_u *)local_3048 = 0x100000200;
    *(uint64_u *)local_3040 = a2;
    *(uint64_u *)&local_3040[8] = 0;
    *(uint32_u *)&local_3040[16] = 0;
    *(uint8_t *)&local_3040[20] = 0;
    sub_144e6e4a0(local_3048);
    v2 = *(uint32_u *)&local_3048[4];
    if (v2 == 0) {
        *(uint32_u *)(*(uint64_u *)&local_3078[24] + 4) = 0;
        return 0;
    }
    v3 = *(uint64_u *)&local_3078[16];
    *(ptr_u *)&local_3078[40] = (void *)a1 + 96;
    *(uint64_u *)&local_3078[32] = (v3 + 15) & 0xfffffffffffffff0;
    v4 = v2;
    for (;;) {
        v5 = (uint32_t)(v4 - 1);
        v6 = (uint64_t)local_3040 + v5 * 24;
        v7 = *(ptr_u *)v6;
        v8 = v7->f0xc_32 - 2;
        if (v8 > 16) {
            v9 = 1;
        } else {
            switch ((uint64_t)v8) {
            case 0:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((uint8_t)sub_144e6e4d0(a1->f0x30_32, v7->f0x20_32) != 0) goto L_b29;
                v9 = 1;
                break;
            case 1:
                goto L_b29;
            case 2:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((uint8_t)sub_144e6e4d0(a1->f0x30_32, v7->f0x28_32) == 0) {
                    v9 = 1;
                } else {
                    v10 = v7->f0x20_16;
                    if (v10 == 0) {
                        v9 = 0;
                    } else {
                        v11 = (uint64_t)v10 + 1;
                        do {
                            v12 = (uint32_t)v4 + 1;
                            v13 = *(uint64_u *)(v7->f0x18_64 + (v11 << 3) - 16);
                            v11 = v11 - 1;
                            prefetch_t1(v13);
                            v14 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
                            *(uint64_u *)v14 = v13;
                            *(ptr_u *)(v14 + 8) = v7;
                            *(uint32_u *)(v14 + 16) = 0;
                            *(uint8_t *)(v14 + 20) = 0;
                            v4 = v12;
                        } while (v11 > 1);
                        *(uint32_u *)&local_3048[4] = v12;
                        v9 = 0;
                    }
                }
                break;
            case 3:
                v15 = v7->f0x20_16;
                if (v15 == 0) {
                    v9 = 0;
                } else {
                    v16 = (uint64_t)v15 + 1;
                    do {
                        v17 = (uint32_t)v4 + 1;
                        v18 = *(uint64_u *)(v7->f0x18_64 + (v16 << 3) - 16);
                        v16 = v16 - 1;
                        prefetch_t1(v18);
                        v19 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
                        *(uint64_u *)v19 = v18;
                        *(ptr_u *)(v19 + 8) = v7;
                        *(uint32_u *)(v19 + 16) = 0;
                        *(uint8_t *)(v19 + 20) = 0;
                        v4 = v17;
                    } while (v16 > 1);
                    *(uint32_u *)&local_3048[4] = v17;
                    v9 = 0;
                }
                break;
            case 4:
                v20 = a1->f0x50_32;
                if ((*(uint32_u *)((void *)v7 + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1) {
                    v21 = v7->f0x20_64;
                    prefetch_t1(v21);
                    v22 = v4 + 1;
                    v9 = 0;
                    goto L_b69;
                }
                v9 = 1;
                break;
            case 5:
                v23 = v7->f0x18_32;
                if (v23 == 0 || (a1->f0x54_32 & v23) != 0) {
                    v24 = 0;
                } else {
                    v24 = !((v23 >> 17) & 1);
                }
                v25 = v7->f0x1c_32;
                v26 = a1->f0x58_32;
                if ((((v26 & v25) == 0) & (v25 != 0)) != 1) {
                    v27 = 0;
                } else {
                    v27 = !((v25 >> 17) & 1);
                }
                v28 = v7->f0x20_32;
                v29 = v7->f0x24_32;
                v30 = (v28 & a1->f0x54_32) != 0;
                if ((v24 | v27) != 0 || ((v28 != 0) & v30) != 0) {
                    v9 = 1;
                } else {
                    if (((v29 != 0) & ((v26 & v29) != 0)) == 0) {
                        v21 = v7->f0x28_64;
                        v9 = 0;
                        goto L_b67;
                    }
                    v9 = 1;
                }
                break;
            case 6:
                v31 = (void *)v7->f0x30_64;
                if (v31 != NULL) {
                    if ((uint8_t)VCALL(v31, 4)(v31, a1->f0x48_64)   == 0) {
                        v21 = v7->f0x28_64;
                        v9 = 1;
                        goto L_b67;
                    }
                    v21 = v7->f0x20_64;
                    v9 = 0;
                    goto L_b67;
                }
                v9 = 1;
                break;
            case 7:
                v32 = v7->f0x20_16;
                if (v32 == 0) {
                    v9 = 1;
                } else {
                    v33 = (void *)v7->f0x18_64;
                    v34 = 0;
                    while (*(uint32_u *)(v33 + v34) != 0) {
                        v34 = v34 + 8;
                        if ((uint32_t)v32 << 3 == v34) {
                            v21 = v7->f0x28_64;
                            prefetch_t1(v21);
                            v22 = v4 + 1;
                            v9 = 0;
                            goto L_b69;
                        }
                    }
                    v9 = 1;
                }
                break;
            case 8: case 13:
                v35 = ((fn_t)*(uint64_u *)(*(uint64_u *)&local_3078[16] + 80))(*(uint64_u *)&local_3078[32], v7->f0x18_32);
                *(uint32_u *)(v6 + 16) = 0;
                *(uint8_t *)(v6 + 20) = 1;
                if ((uint8_t)v35 == 0) goto continue_b71;
                v36 = *(ptr_u *)&local_3078[24];
                v36->f0x4_32 = 0;
                v37 = (void *)v36 + 4;
                goto break_b75;
            case 9:
                *(uint32_u *)local_3078 = 0;
                v38 = (struct s_140140130_0 *)sub_1452c44c0(sub_144e6ea00(a1->f0x48_64, 0));
                if (v38 == NULL) {
                    v9 = 1;
                } else {
                    if ((uint8_t)sub_140a29070(v38, v7->f0x18_32, v7->f0x1c_32, local_3078) != 0) {
                        v39 = ((fn_t)*(uint64_u *)(*(uint64_u *)&local_3078[16] + 80))(*(uint64_u *)&local_3078[32], *(uint32_u *)local_3078);
                        *(uint32_u *)(v6 + 16) = 0;
                        *(uint8_t *)(v6 + 20) = 1;
                        if ((uint8_t)v39 == 0) goto continue_b71;
                        v40 = *(uint32_u *)&local_3048[4];
                        v36 = *(ptr_u *)&local_3078[24];
                        v36->f0x4_32 = 0;
                        if (v40 == 0) {
                            return (v4 & 0xffffffffffffff00) | 1;
                        }
                        v37 = (void *)v36 + 4;
                        goto break_b75;
                    }
                    v9 = 1;
                }
                break;
            case 10:
                if ((uint8_t)sub_1431c8700(*(uint64_u *)&local_3078[40], v7->f0x18_32, a1->f0x48_64, v7->f0x20_64)   == 0) {
                    v21 = v7->f0x30_64;
                } else {
                    v21 = v7->f0x28_64;
                }
                if (v21 != 0) {
                    prefetch_t1(v21);
                    v22 = v4 + 1;
                    v9 = 0;
                    goto L_b69;
                }
                v9 = 1;
                break;
            case 11: case 15:
                v9 = 1;
                break;
            case 12:
                v41 = sub_140051030(a1, v7, local_3048);
                v9 = v41;
                break;
            case 14:
                v42 = sub_142003d30(a1, v7, local_3048);
                v9 = v42;
                break;
            case 16:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v43 = (struct s_1431c8120_40 *)v7->f0x28_64;
                v44 = v43->f0x20_16;
                if (v44 == 0) {
                    v9 = 0;
                } else {
                    v45 = v7->f0x18_64;
                    v46 = (uint64_t)v44 - 1;
                    for (;;) {
                        if ((v45 >> (v46 & 0x3f)) & 1) {
                            v47 = v4 + 1;
                            v48 = *(uint64_u *)(v43->f0x18_64 + (v46 << 3));
                            prefetch_t1(v48);
                            *(uint32_u *)&local_3048[4] = v47;
                            v49 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
                            *(uint64_u *)v49 = v48;
                            *(ptr_u *)(v49 + 8) = v43;
                            *(uint32_u *)(v49 + 16) = 0;
                            *(uint8_t *)(v49 + 20) = 0;
                            v4 = v47;
                        }
                        if (v46 + 1 > 1) {
                            v46 = v46 - 1;
                        } else {
                            break;
                        }
                    }
                    v9 = 0;
                }
                break;
            default:
                __unreachable();
            }
        }
    L_b70:
        *(uint32_u *)(v6 + 16) = v9;
        *(uint8_t *)(v6 + 20) = 1;
        goto continue_b71;
    L_b67:
        if (v21 == 0) goto L_b70;
        prefetch_t1(v21);
        v22 = v4 + 1;
    L_b69:
        *(uint32_u *)&local_3048[4] = v22;
        v50 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
        *(uint64_u *)v50 = v21;
        *(ptr_u *)(v50 + 8) = v7;
        *(uint32_u *)(v50 + 16) = 0;
        *(uint8_t *)(v50 + 20) = 0;
        goto L_b70;
    L_b29:
        v51 = sub_144e6d900(*(uint64_u *)&g_149dc5d28, v7->f0x18_32, v7->f0x1c_32);
        v52 = v51 == 0;
        if (!v52) {
            prefetch_t1(v51);
            *(uint32_u *)&local_3048[4] = v4 + 1;
            v53 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v4 * 24;
            *(uint64_u *)v53 = v51;
            *(ptr_u *)(v53 + 8) = v7;
            *(uint32_u *)(v53 + 16) = 0;
            *(uint8_t *)(v53 + 20) = 0;
        }
        v9 = v52;
        goto L_b70;
    continue_b71:
        sub_144e6e4a0(local_3048);
        v54 = *(uint32_u *)&local_3048[4];
        if (v54 == 0) {
            *(uint32_u *)(*(uint64_u *)&local_3078[24] + 4) = 0;
            return 0;
        }
        v4 = v54;
    }
break_b75:
    v55 = *(ptr_u *)(v6 + 8);
    v56 = (v4 & 0xffffffffffffff00) | 1;
    if (v55 == NULL) {
        return v56;
    }
    v57 = *(ptr_u *)v6;
    v58 = 0;
    do {
        v59 = (uint32_t)v5;
        if (v57->f0xc_32 == 8) {
            sub_140acd510(local_3078);
            v60 = v58 + 1;
            *(uint64_u *)local_3078 = v57->f0x18_64;
            *(uint8_t *)&local_3078[8] = *(uint32_u *)(local_3040 + v59 * 24 + 16) == 0;
            *(uint32_u *)v37 = v60;
            v61 = (uint64_t)v36 + 8 + (uint64_t)(uint32_t)v58 * 12;
            *(uint32_u *)(v61 + 8) = *(uint32_u *)&local_3078[8];
            *(uint64_u *)v61 = *(uint64_u *)local_3078;
            v58 = v60;
        }
        v62 = (uint64_t)local_3040 + v59 * 24;
        for (;;) {
            v5 = v59 - 1;
            if (v59 == 0) {
                return v56;
            }
            v63 = v62 - 24;
            v57 = *(ptr_u *)v63;
            if (v57 != v55) {
                v59 = v5;
                v62 = v63;
            } else {
                break;
            }
        }
        v55 = *(ptr_u *)(v62 - 16);
    } while (v55 != NULL);
    return v56;
}

int32_t sub_1431c8700(struct s_1431c8720_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    if (a2 != 0) {
        if (a2 != 1) {
            return 0;
        }
        a1 = (void *)a1 + 40;
    }
    return sub_1431c8720(a1, a3, a4);
}

int8_t sub_1431c8720(struct s_1431c8720_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    a1->f0x8_64 = a2;
    v1 = *(uint32_u *)&g_14abbef44;
    a1->f0x10_32 = v1;
    if (a1->f0x19_8 == 0) {
        if (a1->f0x18_8 == 1) {
            v2 = VCALL(a1, 2)(a1, a3);
            a1->f0x18_8 = 0;
            if ((uint8_t)v2 == 0) goto L_b5;
        }
        v3 = VCALL(a1, 4)(a1);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
            a1->f0x14_32 = v1;
            return v4;
        }
    L_b5:
        VCALL(a1, 3)(a1);
        a1->f0x19_8 = 1;
        v4 = 0;
        a1->f0x14_32 = v1;
        return v4;
    }
    return 0;
}

int8_t sub_1431c8790(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;

    v1 = *(uint32_u *)&g_14800a268;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14800a270;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a2) goto continue_1431c87f4;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(uint16_u *)(v2 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
                return *(uint16_u *)(a1 + (v12 << 1)) != 0xffff;
            continue_1431c87f4:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
