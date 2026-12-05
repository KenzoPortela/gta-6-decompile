#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8cf00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/140117a50.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/1417b90d0.h"
#include "unsorted/1417f8520.h"
#include "unsorted/144471150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141c8cf00(uint32_t a1, uint64_t a2)
{
    void *v1, *v14, *v24, *v35, *v37;
    struct s_141c8cf00_34 *v2, *v8;
    uint8_t v3, v36, v38;
    uint32_t v4, v7, v12, v13, v16, v20, v22, v23, v26, v27, v28, v30;
    uint64_t v5, v11, v17, v18, v19, v29, v33, v34;
    struct s_141c8cf00_35 *v6;
    struct s_141c8cf00_37 *v9;
    struct s_141c8cf00_38 *v10;
    int32_t v15;
    uint128_t v21, v25;
    bool v31;
    struct s_141c8d2d0_0 *v32;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141c8cf00_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    *(uint128_t *)local_88 = 0;
    v9 = (struct s_141c8cf00_37 *)sub_14546c500();
    v10 = (struct s_141c8cf00_38 *)sub_1417f8520();
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_140004b40(&g_149df78b0);
        v12 = v9->f0x130f0_32;
        if (v12 == 0) {
            v13 = 0xffffffff;
            v14 = (void *)v9->f0x130f8_64;
        } else {
            v15 = v10->f0x4_32;
            v16 = v10->f0x0_32;
            v17 = (int64_t)v15 << 32;
            v18 = ((v17 >> 33) ^ (v17 + v16)) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v14 = (void *)v9->f0x130f8_64;
            v20 = (v19 >> 33) ^ v19;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = v20 >> 7;
            for (;;) {
                v23 = v22 & (v12 - 1);
                v24 = v14 + (uint64_t)v23 * 656;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    do {
                        v28 = ctz32(v27);
                        v29 = (uint64_t)v24 + 16 + (uint64_t)v28 * 40;
                        if (*(uint32_u *)v29 == v16 && *(uint32_u *)(v29 + 4) == (uint32_t)v15) {
                            v13 = v28 | (v23 << 4);
                            goto break_b10;
                        }
                        v30 = (v27 - 1) & v27;
                        v27 = v30;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                    v13 = 0xffffffff;
                    break;
                }
                v22 = v23 + 1;
            }
        }
    break_b10:
        v31 = v13 == -1;
        sub_144d9dab0(&g_149df78b0);
        v11 = v31 ? 0 : (v31 ? 0 : (uint64_t)(v13 >> 4) * 656 + (uint64_t)v14 + (uint64_t)(v13 & 0xf) * 40 + 16) + 8;
    }
    v32 = (struct s_141c8d2d0_0 *)sub_14546c500();
    *(uint32_u *)local_78 = a1;
    *(uint64_u *)&local_78[8] = a2;
    *(ptr_u *)local_58 = local_78;
    *(ptr_u *)&local_58[8] = (void *)sub_1444729d0;
    *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_78[16] = local_88;
    *(uint64_u *)&local_78[24] = v11;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_141c8d2d0(v32, a1, local_58);
    sub_1417b90d0(local_78, local_88);
    v33 = *(uint64_u *)local_78;
    if (v33 != 0) {
        sub_145171ef0(*(uint32_u *)&local_78[8]);
    }
    *(uint32_u *)&local_88[4] = 0;
    v34 = *(uint64_u *)&local_88[8];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v35 = (void *)*(uint64_t __seg_gs *)0x58;
        v36 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v35 + 4528) = v3;
        if (v36 == 0) {
            sub_1455db994();
            v37 = (void *)*(uint64_t __seg_gs *)0x58;
            v38 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v37 + 4532) = v4;
            if (v38 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v33;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v33;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v33;
}

void sub_141c8d2d0(struct s_141c8d2d0_0 *a1, uint32_t a2, struct s_141c8d2d0_2 *a3)
{
    struct s_141c8d2d0_32 *v1;
    uint32_t v2, v4, v9, v11, v12, v15, v16, v17, v19, v21, v24, v25, v28, v29, v30, v31, v33, v35, v36,
        v37, v42, v49, v50, v51;
    int32_t v3;
    void *v5, *v13, *v22, *v26, *v34, *v41, *v43;
    uint64_t v6, v7, v8, v18, v32, v38, v39, v40, v44, v45, v46, v47, v48;
    uint128_t v10, v14, v23, v27;
    struct s_141c8d2d0_33 *v20;

    sub_140004b40(&g_149df78b0);
    if (a3->f0x8_64 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = (struct s_141c8d2d0_32 *)sub_1417f8520();
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0x130f0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = v1->f0x4_32;
    v4 = v1->f0x0_32;
    v5 = (void *)a1->f0x130f8_64;
    v6 = (int64_t)v3 << 32;
    v7 = ((v6 >> 33) ^ (v6 + v4)) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & (v2 - 1);
        v13 = v5 + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 40;
                if (*(uint32_u *)v18 != v4 || *(uint32_u *)(v18 + 4) != (uint32_t)v3) goto continue_141c8d3cf;
                v19 = (v12 << 4) | v17;
                sub_144d9dab0(&g_149df78b0);
                if (v19 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v20 = *(ptr_u *)(v5 + (uint64_t)(v19 >> 4) * 656 + (uint64_t)(v17 & 0xf) * 40 + 24);
                if (v20 == NULL) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v21 = v20->f0x50_32;
                if (v21 == 0) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v22 = (void *)v20->f0x58_64;
                v23 = (uint8_t)a2 & 0x7f;
                v24 = a2 >> 7;
                for (;;) {
                    v25 = v24 & (v21 - 1);
                    v26 = v22 + (uint64_t)v25 * 784;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(v26 + 16 + v30 * 48) != a2) goto continue_141c8d48f;
                            v31 = (v25 << 4) | v30;
                            if (v31 == -1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v32 = (v30 & 0xf) * 48 + ((uint64_t)v22 + (uint64_t)(v31 >> 4) * 784);
                            v33 = *(uint32_u *)(v32 + 24);
                            v34 = *(ptr_u *)(v32 + 32);
                            v35 = v33 << 4;
                            if (v35 == 0) {
                                v36 = 0;
                            } else {
                                v36 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 528 + (v36 & 0xf)))) break;
                                    v37 = v36 + 1;
                                    if (v35 == v37) {
                                        v36 = v35;
                                        break;
                                    }
                                    v36 = v37;
                                }
                            }
                            v38 = (uint64_t)(v33 & 0xfffffff) * 528;
                            v39 = (uint64_t)(v36 >> 4) * 528 + ((v36 & 0xf) << 5);
                            if (v39 == v38) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            v40 = v39 + 16;
                            do {
                                v41 = v34 + v40;
                                v42 = *(uint32_u *)(v41 + 20);
                                if (v42 != 0) {
                                    v43 = *(ptr_u *)(v41 + 24);
                                    v44 = 0;
                                    do {
                                        v45 = *(uint32_u *)(v43 + v44);
                                        v46 = a3->f0x0_64;
                                        v47 = a3->f0x8_64;
                                        if (v46 == 0) {
                                            v48 = ((fn_t)v47)(v45);
                                        } else {
                                            v48 = ((fn_t)v47)(v46, v45);
                                        }
                                        if ((uint8_t)v48 == 0) {
                                            sub_144d9dab0(&g_149df78b0); return;
                                        }
                                        v44 = v44 + 4;
                                    } while ((uint64_t)v42 << 2 != v44);
                                }
                                if (v36 == v35) {
                                    v49 = v35;
                                    goto continue_b46;
                                }
                                v49 = v36 + 1;
                                for (;;) {
                                    if (v49 >= v35) {
                                        if (v49 == v35) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v49 >> 4) * 528 + (v49 & 0xf)))) goto continue_b46;
                                    v49 = v49 + 1;
                                }
                                v49 = v35;
                            continue_b46:
                                v40 = (uint64_t)(v49 >> 4) * 528 + ((v49 & 0xf) << 5) + 16;
                                v36 = v49;
                            } while (v40 != v38 + 16);
                            sub_144d9dab0(&g_149df78b0); return;
                        continue_141c8d48f:
                            v50 = (v29 - 1) & v29;
                            v29 = v50;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        sub_144d9dab0(&g_149df78b0); return;
                    }
                    v24 = v25 + 1;
                }
            continue_141c8d3cf:
                v51 = (v16 - 1) & v16;
                v16 = v51;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    sub_144d9dab0(&g_149df78b0); return;
}
