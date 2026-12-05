#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4af00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140039c50.h"
#include "unsorted/14003a990.h"
#include "unsorted/14003a9d0.h"
#include "unsorted/14003a9f0.h"
#include "unsorted/140040120.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140395c70.h"
#include "unsorted/140445800.h"
#include "unsorted/1407612f0.h"
#include "unsorted/141f8eba0.h"
#include "unsorted/143258110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456a3400.h"

void sub_144e4af00(struct s_144e4af00_0 *a1, uint32_t a2, struct s_144e4af00_2 *a3, struct s_144e4b690_1 *a4, uint64_t a5)
{
    uint32_t v1, v7, v8, v9, v11, v14, v15, v18, v19, v20, v22, v23, v26, v28, v30, v31, v34, v35, v36,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v58, v70, v72, v74, v80, v81,
        v83;
    uint8_t v2, v3, v4, v6, v10, v27, v63;
    uint64_t v5, v21, v24, v25, v37, v51, v55, v57, v60, v61, v65, v68, v71, v75, v77, v78, v85, v86;
    void *v12, *v16, *v29, *v32, *v56, *v59, *v62, *v66, *v79, *v82, *v84, *v87;
    uint128_t v13, v17, v33;
    struct s_144e4af00_33 *v52, *v69;
    struct s_144e4af00_35 *v53, *v73;
    struct s_144e4af00_37 *v54, *v64;
    struct s_144e4af00_40 *v67;
    struct s_144e4af00_41 *v76;
    uint8_t local_78[8];
    uint8_t local_70[17];

    if (a4 == NULL) {
        return;
    }
    sub_144e4b690(a2, a4, a3, a5);
    v1 = a3->f0xa0_32;
    v2 = *(uint8_t *)(a3->f0x0_64 + 136);
    if ((v2 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = (v1 >> 22) & 1;
    }
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(a3->f0x8_64 + 8);
    if (v4 > 4) {
        return;
    }
    v5 = sub_144e4b650(v4);
    v6 = v5;
    if ((a3->f0xa4_8 & 1) != 0) {
        v7 = __clobbered_rcx;
        v8 = 1;
    } else {
        if (((a2 == 86) | (a2 == 18)) != 0) {
            v7 = 3;
        } else {
            v7 = 0;
        }
        v8 = (v2 & 4) == 0 ? v7 : 2;
    }
    v9 = (v1 >> 20) & 3;
    if (v9 != 0) {
        v10 = *(uint16_u *)&g_148f02db6 != 0;
    } else {
        v10 = 0;
    }
    if (v10 != 0 && a3->f0x18_64 != 0) {
        v8 = (uint32_t)(v9 == 2) | 4;
    }
    *(uint32_u *)local_78 = v8;
    *(uint8_t *)&local_78[4] = v5;
    v11 = a1->f0x0_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x8_64;
        v13 = (uint8_t)v8;
        v14 = 0;
        for (;;) {
            v15 = v14 & (v11 - 1);
            v16 = v12 + (uint64_t)v15 * 528;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    v21 = (uint64_t)v16 + 16 + (v20 << 5);
                    if (*(uint8_t *)(v21 + 4) == (uint8_t)v5 && *(uint32_u *)v21 == v8) {
                        if ((v20 | (v15 << 4)) == -1) goto break_b20;
                        goto L_b23;
                    }
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b20:
    sub_1456a3400(a1, local_70, local_78);
    if (*(uint8_t *)&local_70[16] == 1) {
        v23 = *(uint32_u *)&local_70[12];
        v24 = *(uint64_u *)local_78;
        v25 = ((v23 & 0xf) << 5) + ((uint64_t)(v23 >> 4) * 528 + *(uint64_u *)local_70);
        *(uint64_u *)(v25 + 16) = v24;
        *(uint128_u *)(v25 + 24) = 0;
        *(uint64_u *)(v25 + 40) = 0;
        v6 = v24 >> 32;
    }
L_b23:
    v26 = *(uint32_u *)local_78;
    v27 = (uint8_t)v26 & 0x7f;
    for (;;) {
        v28 = a1->f0x0_32;
        if (v28 != 0) {
            v29 = (void *)a1->f0x8_64;
            v30 = v26 >> 7;
            for (;;) {
                v31 = v30 & (v28 - 1);
                v32 = v29 + (uint64_t)v31 * 528;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        v37 = (uint64_t)v32 + 16 + (v36 << 5);
                        if (*(uint8_t *)(v37 + 4) != v6 || *(uint32_u *)v37 != v26) goto continue_144e4b124;
                        v38 = v28 << 4;
                        v39 = v36 | (v31 << 4);
                        if (v39 == v38) {
                            v40 = v38;
                            goto break_b41;
                        }
                        v41 = v39;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v41 >> 4) * 528 + (v41 & 0xf)))) {
                                v40 = v41;
                                goto break_b41;
                            }
                            v42 = v41 + 1;
                            v41 = v42;
                        } while (v38 != v41);
                        v40 = v38;
                        goto break_b41;
                    continue_144e4b124:
                        v43 = (v35 - 1) & v35;
                        v35 = v43;
                    } while (v35 != 0);
                }
                v44 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                if (v44 != 0) break;
                v30 = v31 + 1;
            }
            v45 = a1->f0x4_32;
            if (v45 == v28 * 1392 / 100) {
                v46 = v45;
                goto continue_b77;
            }
            v47 = ctz32(v44);
            *(uint8_t *)(v32 + v47) = v27;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v48 = (v31 << 4) | v47;
            v29 = (void *)a1->f0x8_64;
            v49 = a1->f0x0_32 << 4;
            if (v48 == v49) {
                v40 = v48;
            } else {
                v40 = v48;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v40 >> 4) * 528 + (v40 & 0xf)))) break;
                    v50 = v40 + 1;
                    if (v49 == v50) {
                        v40 = v49;
                        break;
                    }
                    v40 = v50;
                }
            }
            v51 = ((v40 & 0xf) << 5) + ((uint64_t)(v40 >> 4) * 528 + (uint64_t)v29);
            *(uint64_u *)(v51 + 16) = *(uint64_u *)local_78;
            *(uint128_u *)(v51 + 24) = 0;
            *(uint64_u *)(v51 + 40) = 0;
            break;
        }
        v46 = 0;
    continue_b77:
        sub_14003a9f0(a1, v46 << 1);
    }
break_b41:
    v52 = (struct s_144e4af00_33 *)a3->f0x0_64;
    v53 = (struct s_144e4af00_35 *)v52->f0x68_64;
    if (v53 == NULL) {
        v54 = (struct s_144e4af00_37 *)a3->f0x60_64;
        v54->f0x28_32 = 0;
        v55 = sub_144da2350(sub_144da8e10(v52->f0x78_64));
    } else {
        v54 = (struct s_144e4af00_37 *)a3->f0x60_64;
        v54->f0x28_32 = (uint32_t)((*(uint64_u *)(v53->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
        v55 = 0xffffffff;
    }
    v54->f0x2c_32 = v55;
    v56 = (void *)a3->f0x18_64;
    if (v56 != NULL) {
        v57 = *(uint64_u *)v56;
        if (v57 == 0) {
            v58 = 0xffffffff;
        } else {
            v58 = (uint32_t)sub_144da2350(sub_144da8e10(v57));
        }
    } else {
        v58 = 0xffffffff;
    }
    v54->f0x30_32 = v58;
    v59 = (void *)a3->f0x20_64;
    if (v59 == NULL) {
        v60 = 0xffffffff;
    } else {
        v61 = *(uint64_u *)v59;
        if (v61 == 0) {
            v60 = 0xffffffff;
        } else {
            v60 = sub_144da2350(sub_144da8e10(v61));
        }
    }
    v54->f0x34_32 = v60;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v62 = (void *)*(uint64_t __seg_gs *)0x58;
        v63 = *(uint8_t *)(*(uint64_u *)v62 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v63 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v64 = (struct s_144e4af00_37 *)a3->f0x60_64;
    v65 = ((v40 & 0xf) << 5) + ((uint64_t)v29 + (uint64_t)(v40 >> 4) * 528);
    v66 = (void *)(v65 + 24);
    v64->f0x0_32 = *(uint32_u *)(g_1468b6ea0 + ((uint64_t)(v63 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2));
    v67 = *(ptr_u *)(*(uint64_u *)&g_14a02cf00 + 1904);
    if (v67 == NULL) {
        v68 = *(uint64_u *)&g_148d7aa88;
    } else {
        v68 = v67->f0x148_64;
        if (v68 == 0) {
            v68 = *(uint64_u *)&g_148d7aa88;
        }
    }
    v64->f0x4_32 = (uint32_t)sub_144da2350(sub_144da8e10(v68));
    v64->f0x38_32 = a3->f0x98_32;
    v69 = (struct s_144e4af00_33 *)a3->f0x0_64;
    v70 = v69->f0x8_32;
    v64->f0x40_32 = v70;
    v64->f0x3c_32 = *(uint32_u *)(v65 + 44);
    if (a3->f0x88_64 == 0) {
        v71 = a3->f0x68_64;
        if (v71 == 0) {
            v64->f0x54_32 = 0xffffffff;
            v64->f0x4c_32 = 0xffffffff;
            v72 = 0;
        } else {
            v64->f0x54_32 = (uint32_t)sub_144da2350(sub_144da8e10(v71));
            v64->f0x4c_32 = 0xffffffff;
            v72 = a3->f0x70_32 >> 2;
        }
    } else {
        v73 = (struct s_144e4af00_35 *)v69->f0x68_64;
        if (v73 == NULL) {
            v74 = *(uint32_u *)&g_148d7ab7c;
            v75 = sub_144da2350(sub_144da8e10(v69->f0x78_64));
        } else {
            v74 = (uint32_t)((*(uint64_u *)(v73->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5) | 0x80000000;
            v75 = 0;
        }
        v64->f0x44_32 = v74;
        v64->f0x48_32 = v75;
        v64->f0x54_32 = 0xffffffff;
        v64->f0x4c_32 = (uint32_t)sub_144da2350(sub_144da8e10(a3->f0x88_64));
        v72 = a3->f0x90_32 / 12;
    }
    v76 = (struct s_144e4af00_41 *)a5;
    v64->f0x50_32 = v72;
    v77 = sub_144e4b630(a3->f0x74_32, v76->f0x38_64);
    if (v77 == 0) {
        v78 = 0xffffffff;
    } else {
        v78 = sub_144da2350(sub_144da8e10(v77));
    }
    v64->f0x58_32 = v78;
    sub_144e4b670(v64, 92);
    v79 = (void *)(v65 + 28);
    v80 = *(uint32_u *)v79;
    if (v80 == *(uint32_u *)v66) {
        v81 = (v80 > 1 ? v80 >> 1 : 1) + v80;
        v82 = (void *)sub_144d9c140(8, (uint64_t)v81 << 3);
        v83 = *(uint32_u *)v79;
        if (v83 != 0) {
            memcpy(v82, *(uint64_u *)(v65 + 32), (uint64_t)v83 << 3);
        }
        v84 = (void *)(v65 + 32);
        v85 = *(uint64_u *)v84;
        if (v85 != 0) {
            sub_144d9c130(v85);
        }
        *(ptr_u *)v84 = v82;
        *(uint32_u *)v66 = v81;
        v86 = *(uint32_u *)v79;
    } else {
        v86 = v80;
        v82 = *(ptr_u *)(v65 + 32);
    }
    *(uint32_u *)v79 = v86 + 1;
    *(ptr_u *)(v82 + ((uint64_t)(uint32_t)v86 << 3)) = a3;
    v87 = (void *)(v65 + 40);
    *(uint64_u *)v87 = v_add32x4((uint128_t)*(uint64_u *)v87, insert128((uint128_t)v70, (uint32_t)f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v70 * 0.015625f)) << 6, 32, 32));
    return;
}

uint64_t sub_144e4b630(uint32_t a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return a2 + ((uint64_t)a1 << 4);
}

int8_t sub_144e4b650(uint8_t a1)
{
    if (a1 > 4) {
        return 255;
    }
    return *(uint8_t *)(g_148f02dc8 + a1);
}

void *sub_144e4b670(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2 + (uint64_t)a1 - 1;
    v2 = (void *)((uint64_t)a1 & 0xffffffffffffffc0);
    do {
        __unknown("unlifted clwb mem=read",   v2);
        v2 = v2 + 64;
    } while ((uint64_t)v2 <= v1);
    return (void *)v1;
}

void sub_144e4b690(uint32_t a1, struct s_144e4b690_1 *a2, struct s_144e4b690_2 *a3, struct s_144e4b690_3 *a4)
{
    uint32_t v1, v6, v7, v8, v9, v18, v27, v36, v45, v46;
    struct s_144e4b690_33 *v2;
    struct s_144e4b690_34 *v3;
    struct s_144e4b690_35 *v4;
    struct s_144e4b690_36 *v5;
    uint16_t v10, v14, v19, v23, v28, v32, v37, v41;
    void *v11, *v15, *v20, *v24, *v29, *v33, *v38, *v42;
    uint64_t v12, v16, v21, v25, v30, v34, v39, v43;
    struct s_144e4b690_37 *v13;
    struct s_144e4b690_39 *v17;
    struct s_144e4b690_40 *v22;
    struct s_144e4b690_42 *v26;
    struct s_144e4b690_43 *v31;
    struct s_144e4b690_45 *v35;
    struct s_144e4b690_46 *v40;
    struct s_144e4b690_48 *v44;

    if ((a3->f0xa4_8 & 8) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14003a9d0(a1);
    v2 = (struct s_144e4b690_33 *)a2->f0x50_64;
    v3 = (struct s_144e4b690_34 *)a2->f0x58_64;
    v4 = (struct s_144e4b690_35 *)a2->f0x60_64;
    v5 = (struct s_144e4b690_36 *)a2->f0x68_64;
    v6 = ((uint32_t)*(uint8_t *)(a3->f0x0_64 + 136) & 1) << 1;
    v7 = a3->f0x74_32;
    v8 = a4->f0x14_32;
    v9 = 0;
    do {
        if (v2 != NULL) {
            v10 = v2->f0x8_16;
            if (v10 != 0) {
                v11 = (void *)v2->f0x0_64;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + (v12 << 3));
                    if (v13 == NULL) goto continue_b13;
                    v14 = v13->f0x36_16;
                    if (v14 == 0) goto continue_b13;
                    v15 = (void *)v13->f0x8_64;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(*(uint64_u *)(v15 + (v16 << 3)) + 64);
                        if (v17 == NULL) goto continue_b11;
                        v18 = (uint32_t)sub_14003a990(v17->f0x8_64);
                        if (v18 != 0) {
                            *(uint32_u *)(a4->f0x68_64 + ((uint64_t)v8 << 2)) = (uint32_t)(v7 + v16) | (v18 << 29);
                            v8 = v8 + 1;
                        }
                    continue_b11:
                        v16 = v16 + 1;
                    } while (v14 != v16);
                    v7 = v7 + (uint32_t)v16;
                continue_b13:
                    v12 = v12 + 1;
                } while (v12 != v10);
            }
        }
        if (v3 != NULL) {
            v19 = v3->f0x8_16;
            if (v19 != 0) {
                v20 = (void *)v3->f0x0_64;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v20 + (v21 << 3));
                    if (v22 == NULL) goto continue_b25;
                    v23 = v22->f0x36_16;
                    if (v23 == 0) goto continue_b25;
                    v24 = (void *)v22->f0x8_64;
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)(*(uint64_u *)(v24 + (v25 << 3)) + 64);
                        if (v26 == NULL) goto continue_b23;
                        v27 = (uint32_t)sub_14003a990(v26->f0x8_64);
                        if (v27 != 0) {
                            *(uint32_u *)(a4->f0x68_64 + ((uint64_t)v8 << 2)) = (uint32_t)(v7 + v25) | (v27 << 29);
                            v8 = v8 + 1;
                        }
                    continue_b23:
                        v25 = v25 + 1;
                    } while (v23 != v25);
                    v7 = v7 + (uint32_t)v25;
                continue_b25:
                    v21 = v21 + 1;
                } while (v21 != v19);
            }
        }
        if (v4 != NULL) {
            v28 = v4->f0x8_16;
            if (v28 != 0) {
                v29 = (void *)v4->f0x0_64;
                v30 = 0;
                do {
                    v31 = *(ptr_u *)(v29 + (v30 << 3));
                    if (v31 == NULL) goto continue_b37;
                    v32 = v31->f0x36_16;
                    if (v32 == 0) goto continue_b37;
                    v33 = (void *)v31->f0x8_64;
                    v34 = 0;
                    do {
                        v35 = *(ptr_u *)(*(uint64_u *)(v33 + (v34 << 3)) + 64);
                        if (v35 == NULL) goto continue_b35;
                        v36 = (uint32_t)sub_14003a990(v35->f0x8_64);
                        if (v36 != 0) {
                            *(uint32_u *)(a4->f0x68_64 + ((uint64_t)v8 << 2)) = (uint32_t)(v7 + v34) | (v36 << 29);
                            v8 = v8 + 1;
                        }
                    continue_b35:
                        v34 = v34 + 1;
                    } while (v32 != v34);
                    v7 = v7 + (uint32_t)v34;
                continue_b37:
                    v30 = v30 + 1;
                } while (v30 != v28);
            }
        }
        if (v5 == NULL) goto continue_b50;
        v37 = v5->f0x8_16;
        if (v37 == 0) goto continue_b50;
        v38 = (void *)v5->f0x0_64;
        v39 = 0;
        do {
            v40 = *(ptr_u *)(v38 + (v39 << 3));
            if (v40 == NULL) goto continue_b49;
            v41 = v40->f0x36_16;
            if (v41 == 0) goto continue_b49;
            v42 = (void *)v40->f0x8_64;
            v43 = 0;
            do {
                v44 = *(ptr_u *)(*(uint64_u *)(v42 + (v43 << 3)) + 64);
                if (v44 == NULL) goto continue_b47;
                v45 = (uint32_t)sub_14003a990(v44->f0x8_64);
                if (v45 != 0) {
                    *(uint32_u *)(a4->f0x68_64 + ((uint64_t)v8 << 2)) = (uint32_t)(v7 + v43) | (v45 << 29);
                    v8 = v8 + 1;
                }
            continue_b47:
                v43 = v43 + 1;
            } while (v41 != v43);
            v7 = v7 + (uint32_t)v43;
        continue_b49:
            v39 = v39 + 1;
        } while (v39 != v37);
    continue_b50:
        v46 = v9 + 1;
        v7 = v7 + v6;
        v9 = v46;
    } while (v9 != v1);
    a4->f0x14_32 = v8;
    return;
}
