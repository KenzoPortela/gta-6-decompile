#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144954270.h"
#include "unsorted/140005030.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140086830.h"
#include "unsorted/140327f80.h"
#include "unsorted/1404320e0.h"
#include "unsorted/1407d3650.h"
#include "unsorted/1409379e0.h"
#include "unsorted/140b0aa80.h"
#include "unsorted/142130f80.h"
#include "unsorted/1448d76f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da5740.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/145269d20.h"

void *sub_144954270(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_149fec098 + ((uint64_t)a1 << 3));
}

void sub_144954280(struct s_144954280_0 *a1, struct s_144954280_1 *a2, struct s_144954280_2 *a3)
{
    struct s_144954280_1 *v1;
    uint32_t v2, v6, v8, v12, v14, v15, v20, v25, v26, v28, v29, v30, v31, v34, v37, v38, v39, v40, v41,
        v42, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_144954280_32 *v3;
    struct s_1400746e0_0 *v4;
    uint64_t v5, v9, v11, v16, v17, v18, v19, v21, v22, v23, v45, v46, v56, v58, v59;
    void *v7, *v32, *v35, *v57;
    struct s_144954280_33 *v10;
    struct s_144954280_34 *v13;
    uint8_t v24, v33;
    uint16_t v27;
    uint128_t v36;
    struct s_144954280_35 *v55;
    struct s_1449546e0_1 *v60;
    struct class_1463ce850 *v61;
    uint8_t local_4c8[48];
    uint32_t local_498;
    uint8_t local_494[84];
    uint8_t local_440[1024];

    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x8_64 = 0;
    if (a1->f0x0_64 != (uint64_t)a2) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
        v1 = (struct s_144954280_1 *)a1->f0x0_64;
        if (v1 != NULL) {
            v2 = v1->f0x10_32;
            v1->f0x10_32 = v2 - 1;
            if (v2 == 1) {
                VCALL(v1, 0)(v1, 1);
            }
        }
        a1->f0x0_64 = (uint64_t)a2;
    }
    v3 = (struct s_144954280_32 *)a3->f0x80_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1400746e0_0 *)v3->f0x40_64;
    }
    v5 = sub_144db6ef0(a2->f0x60_16);
    v6 = (uint8_t)v5;
    if (a1->f0x2c_32 < v6) {
        if (a1->f0x28_32 < v6) {
            v7 = (void *)sub_144d9c140(2, (uint64_t)(uint8_t)v5 << 2);
            v8 = a1->f0x2c_32;
            if (v8 != 0) {
                memcpy(v7, a1->f0x30_64, (uint64_t)v8 << 2);
            }
            v9 = a1->f0x30_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x30_64 = (uint64_t)v7;
            a1->f0x28_32 = v6;
            v5 = sub_144db6ef0(a2->f0x60_16);
        }
    }
    a1->f0x2c_32 = v6;
    *(ptr_u *)&local_4c8[40] = a2;
    *(uint64_u *)&local_494[76] = 256;
    if ((uint8_t)v5 != 0) {
        v10 = *(ptr_u *)&local_4c8[40];
        v11 = 0;
        v12 = 0;
        do {
            v13 = (struct s_144954280_34 *)sub_145269d20(v10->f0x58_64, (uint8_t)v11);
            *(uint32_u *)local_494 = 0xffffffff;
            sub_1400746e0(v4, v13->f0x0_32, local_494);
            v14 = *(uint32_u *)local_494;
            if (v14 != -1) {
                local_498 = 0xffffffff;
                sub_1400746e0(v4, v13->f0x4_32, &local_498);
                v15 = local_498;
                if (v15 != -1) {
                    *(uint32_u *)&local_494[4] = 16;
                    v16 = 1;
                    v17 = v15;
                    do {
                        *(uint32_u *)&local_494[8] = v16;
                        v18 = (uint64_t)local_4c8 + ((uint64_t)(uint32_t)(v16 - 1) << 2);
                        *(uint16_u *)(v18 + 64) = v17;
                        *(uint8_t *)(v18 + 66) = v11;
                        if ((uint32_t)v17 != v14) goto continue_1449543e6;
                        v19 = a1->f0x30_64 + (v11 << 2);
                        *(uint16_u *)v19 = v15;
                        *(uint16_u *)(v19 + 2) = (uint8_t)v16;
                        if ((uint32_t)v16 == 0) {
                            v20 = v12;
                            v10 = *(ptr_u *)&local_4c8[40];
                        } else {
                            v10 = *(ptr_u *)&local_4c8[40];
                            v21 = 0;
                            do {
                                v20 = v12 + 1;
                                v22 = v21 + 4;
                                *(uint32_u *)(local_4c8 + ((uint64_t)v12 << 2) + 136) = *(uint32_u *)(local_4c8 + v21 + 64);
                                v21 = v22;
                                v12 = v20;
                            } while ((uint64_t)(uint32_t)v16 << 2 != v21);
                        }
                        *(uint32_u *)&local_494[80] = v20;
                        v12 = v20;
                        goto continue_b21;
                    continue_1449543e6:
                        v17 = sub_144da5a50(v4, (uint32_t)v17);
                        v16 = (uint32_t)v16 + 1;
                    } while ((uint32_t)v17 != -1);
                }
            }
            v10 = *(ptr_u *)&local_4c8[40];
        continue_b21:
            v11 = v11 + 1;
        } while (v11 < (uint8_t)sub_144db6ef0(v10->f0x60_16));
        if (a1->f0x18_32 * 1392 / 100 >= v12) {
            if (v12 == 0) goto L_b59;
        } else {
            sub_142130f80((void *)a1 + 24, v12);
        }
        v23 = (uint64_t)local_440;
        do {
            v24 = *(uint8_t *)(v23 + 2);
            for (;;) {
                v25 = a1->f0x18_32;
                if (v25 == 0) {
                    v26 = 0;
                } else {
                    v27 = *(uint16_u *)v23;
                    v28 = v25 - 1;
                    v29 = (uint32_t)v27 * 0x85ebca6b;
                    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                    v31 = (v30 >> 16) ^ v30;
                    v32 = (void *)a1->f0x20_64;
                    v33 = (uint8_t)v31 & 0x7f;
                    v34 = (v31 >> 7) & v28;
                    for (;;) {
                        v35 = v32 + (uint64_t)v34 * 80;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v37 != 0) {
                            v38 = (uint16_t)v37;
                            for (;;) {
                                v39 = ctz32(v38);
                                if (*(uint16_u *)(v35 + ((uint64_t)v39 << 2) + 16) == v27) {
                                    v40 = v25 << 4;
                                    v41 = v39 | (v34 << 4);
                                    if (v41 == v40) {
                                        v42 = v40;
                                    } else {
                                        v43 = v41;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v43 >> 4) * 80 + (v43 & 0xf)))) {
                                                v42 = v43;
                                                goto L_b58;
                                            }
                                            v44 = v43 + 1;
                                            v43 = v44;
                                        } while (v40 != v43);
                                        v42 = v40;
                                    }
                                L_b58:
                                    v45 = v42 >> 4;
                                    v46 = v42 & 0xf;
                                    goto break_b51;
                                }
                                v47 = (v38 - 1) & v38;
                                if (v47 == 0) break;
                                v38 = v47;
                            }
                        }
                        v48 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                        if (v48 != 0) break;
                        v34 = (v34 + 1) & v28;
                    }
                    v49 = a1->f0x1c_32;
                    if (v49 != v25 * 1392 / 100) {
                        v50 = ctz32(v48);
                        *(uint8_t *)(v35 + v50) = v33;
                        a1->f0x1c_32 = a1->f0x1c_32 + 1;
                        v51 = (v34 << 4) | v50;
                        v32 = (void *)a1->f0x20_64;
                        v52 = a1->f0x18_32 << 4;
                        if (v51 == v52) {
                            v53 = v51;
                        } else {
                            v53 = v51;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v53 >> 4) * 80 + (v53 & 0xf)))) break;
                                v54 = v53 + 1;
                                if (v52 == v54) {
                                    v53 = v52;
                                    break;
                                }
                                v53 = v54;
                            }
                        }
                        v46 = v53 & 0xf;
                        v45 = v53 >> 4;
                        *(uint16_u *)(v32 + v45 * 80 + (v46 << 2) + 16) = *(uint16_u *)v23;
                        break;
                    }
                    v26 = v49;
                }
                sub_142130f80((void *)a1 + 24, v26 << 1);
            }
        break_b51:
            v23 = v23 + 4;
            *(uint8_t *)(v32 + v45 * 80 + (v46 << 2) + 18) = v24;
        } while (v23 != (uint64_t)local_4c8 + ((uint64_t)v12 << 2) + 136);
    }
L_b59:
    v55 = *(ptr_u *)&local_4c8[40];
    if (v55->f0x70_16 == 0) {
        return;
    }
    v56 = 0;
    do {
        v57 = *(ptr_u *)(v55->f0x68_64 + (v56 << 3));
        v58 = VCALL(v57, 1)(v57);
        v59 = sub_144954270((uint32_t)v58);
        if (v59 != 0) {
            v60 = (struct s_1449546e0_1 *)((fn_t)*(uint64_u *)v59)();
            sub_1449546e0(a1, v60);
            v61 = *(ptr_u *)&g_14a9b1b48;
            v61->vt->vf4(v61, a1, v60, 0);
        }
        v56 = v56 + 1;
    } while (v56 < v55->f0x70_16);
    return;
}

void sub_1449546e0(struct s_1449546e0_0 *a1, struct s_1449546e0_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        a2->f0x8_64 = v1;
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
