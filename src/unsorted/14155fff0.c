#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14155fff0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14037c520.h"
#include "unsorted/140c753c0.h"
#include "unsorted/142779200.h"
#include "unsorted/144045590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9ede0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e9b630.h"
#include "unsorted/145503b80.h"

void sub_14155fff0(struct s_14155fff0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v8, *v19, *v25, *v28, *v53, *v54, *v57, *v59, *v62;
    uint32_t v2, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v24, v26, v27, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v55, v56,
        v58;
    uint64_t v4, v18, v40, v41, v51, v52, v60, v61;
    uint128_t v5, v9, v29;
    uint8_t v23;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a5;
    sub_140004b40(a1);
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x28_64;
    } else {
        v4 = *(uint64_u *)v1;
        v3 = (void *)a1->f0x28_64;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = (uint32_t)v4 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v3 + (uint64_t)v7 * 1808;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 112) != v4) goto continue_141560085;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) goto break_b7;
                    v14 = v2 << 4;
                    if (v13 == v14) {
                        v15 = v13;
                        goto L_b8;
                    }
                    v15 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 1808 + (v15 & 0xf)))) goto L_b8;
                        v16 = v15 + 1;
                        if (v14 == v16) {
                            v15 = v14;
                            goto L_b8;
                        }
                        v15 = v16;
                    }
                continue_141560085:
                    v17 = (v11 - 1) & v11;
                    v11 = v17;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b7:
    v15 = v2 << 4;
L_b8:
    v18 = (v15 & 0xf) * 112 + (uint64_t)(v15 >> 4) * 1808;
    if (v18 == (uint64_t)(v2 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    v19 = v3 + v18;
    local_68 = (uint64_t)v1;
    local_6c = a4;
    local_60 = (uint64_t)v19 + 16;
    local_70 = a3;
    v20 = (a3 >> 16) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (uint8_t)v22 & 0x7f;
    for (;;) {
        v24 = a1->f0x40_32;
        if (v24 != 0) {
            v25 = (void *)a1->f0x48_64;
            v26 = v24 - 1;
            v27 = (v22 >> 7) & v26;
            for (;;) {
                v28 = v25 + (uint64_t)v27 * 400;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = (uint16_t)v30;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint16_u *)(v28 + 16 + (uint64_t)v32 * 24) != (uint16_t)(a3 >> 16)) goto continue_1415602fc;
                        v33 = v24 << 4;
                        v34 = v32 | (v27 << 4);
                        if (v34 == v33) {
                            v35 = v33;
                            v36 = a3;
                            v37 = a4;
                        } else {
                            v37 = a4;
                            v36 = a3;
                            v38 = v34;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v38 >> 4) * 400 + (v38 & 0xf)))) {
                                    v35 = v38;
                                    goto L_b19;
                                }
                                v39 = v38 + 1;
                                v38 = v39;
                            } while (v33 != v38);
                            v35 = v33;
                        }
                    L_b19:
                        v40 = v35 >> 4;
                        v41 = v35 & 0xf;
                        goto break_b20;
                    continue_1415602fc:
                        v42 = (v31 - 1) & v31;
                        v31 = v42;
                    } while (v31 != 0);
                }
                v43 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v43 != 0) break;
                v27 = (v27 + 1) & v26;
            }
            v44 = a1->f0x44_32;
            if (v44 == v24 * 1392 / 100) {
                v45 = v44;
                goto continue_b44;
            }
            v46 = ctz32(v43);
            *(uint8_t *)(v28 + v46) = v23;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v47 = (v27 << 4) | v46;
            v25 = (void *)a1->f0x48_64;
            v48 = a1->f0x40_32 << 4;
            if (v47 == v48) {
                v49 = v47;
            } else {
                v49 = v47;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v49 >> 4) * 400 + (v49 & 0xf)))) break;
                    v50 = v49 + 1;
                    if (v48 == v50) {
                        v49 = v48;
                        break;
                    }
                    v49 = v50;
                }
            }
            v41 = v49 & 0xf;
            v40 = v49 >> 4;
            v51 = v40 * 400 + (uint64_t)v25 + v41 * 24;
            *(uint16_u *)(v51 + 16) = (uint16_t)(a3 >> 16);
            *(uint128_u *)(v51 + 24) = 0;
            v36 = a3;
            v37 = a4;
            break;
        }
        v45 = 0;
    continue_b44:
        sub_141560620((void *)a1 + 64, v45 << 1);
    }
break_b20:
    v52 = v40 * 400 + (uint64_t)v25 + v41 * 24;
    v53 = (void *)(v52 + 24);
    v54 = (void *)(v52 + 28);
    v55 = *(uint32_u *)v54;
    if (v55 == *(uint32_u *)v53) {
        v56 = (v55 > 1 ? v55 >> 1 : 1) + v55;
        v57 = (void *)sub_144d9c140(8, (uint64_t)v56 << 4);
        v58 = *(uint32_u *)v54;
        if (v58 != 0) {
            memcpy(v57, *(uint64_u *)(v52 + 32), (uint64_t)v58 << 4);
        }
        v59 = (void *)(v52 + 32);
        v60 = *(uint64_u *)v59;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        *(ptr_u *)v59 = v57;
        *(uint32_u *)v53 = v56;
        v61 = *(uint32_u *)v54;
    } else {
        v61 = v55;
        v57 = *(ptr_u *)(v52 + 32);
    }
    *(uint32_u *)v54 = v61 + 1;
    v62 = v57 + ((uint64_t)(uint32_t)v61 << 4);
    *(uint64_u *)v62 = *(uint64_u *)v1;
    *(uint32_u *)(v62 + 8) = v36;
    *(uint32_u *)(v62 + 12) = v37;
    ((fn_t)*(uint64_u *)(v19 + 104))(((uint64_t)v19 + 39) & 0xfffffffffffffff0, a2, v62);
    sub_144d9dab0(a1); return;
}

void sub_141560420(void *a1, void *a2, struct s_141560430_2 *a3)
{
    sub_141560430(*(uint64_u *)a1, a2, a3); return;
}

void sub_141560430(void *a1, void *a2, struct s_141560430_2 *a3)
{
    uint32_t v1;
    struct s_141560430_32 *v2;
    uint64_t v3, v4;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    sub_144d9ede0(&local_3c, a3->f0xc_32);
    v1 = local_3c;
    v2 = (struct s_141560430_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, v1);
    sub_144da2470(v2->f0x8_32, v2->f0xc_32, &local_40, v1);
    v3 = VCALL(a2, 86)(a2, a3->f0x8_32, &local_40);
    v4 = VCALL(a2, 87)(a2, a3->f0x8_32);
    if ((void *)v2 == &g_14ab42e88) {
        local_38 = v4;
        sub_1415605a0(a1 + 9456, (void *)a3 + 8, &local_38, &local_40);
    } else if ((void *)v2 == &g_14abcc4b8) {
        sub_141560520(a1 + 9456, (void *)a3 + 8, (uint32_t)v3, local_40); return;
    }
    return;
}

void sub_141560520(struct s_141560520_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v4;
    struct s_141560520_32 *v3;
    uint32_t local_2c;

    v1 = (void *)a1 + 72;
    local_2c = a3;
    sub_140c75480(v1);
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(a3 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_32 == a3) {
                sub_144e9b630(v1); return;
            }
        }
    }
    v4 = *(uint32_u *)a2;
    *(uint64_u *)sub_144045780((void *)a1 + 24, &local_2c) = ((uint64_t)a4 << 32) | v4;
    sub_144e9b630(v1); return;
}

void sub_1415605a0(struct s_1415605a0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1415605a0_32 *v4;

    v1 = (void *)a1 + 48;
    sub_140c75480(v1);
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = *(uint64_u *)a3;
        v4 = *(ptr_u *)(a1->f0x0_64 + ((v3 % v2) << 3));
        for (; v4 != NULL; v4 = v4->f0x10_64) {
            if (v3 == v4->f0x0_64) {
                sub_144e9b630(v1); return;
            }
        }
    }
    v5 = *(uint32_u *)a2;
    v6 = *(uint32_u *)a4;
    *(uint64_u *)sub_144045590(a1, a3) = ((uint64_t)v6 << 32) | v5;
    sub_144e9b630(v1); return;
}

void sub_141560620(struct s_141560620_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v17, *v24, *v25, *v26, *v28, *v30, *v32;
    uint32_t v2, v3, v12, v13, v14, v15, v19, v21, v22, v27, v29;
    uint64_t v4, v5, v6, v8, v11, v16, v23, v31;
    uint128_t v18, v20;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 24;
            v12 = a1->f0x0_32 - 1;
            v13 = (uint32_t)*(uint16_u *)v11 * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (v15 >> 7) & v12;
            v17 = v10 + v16 * 400;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v12;
                    v17 = v10 + v16 * 400;
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v17 + v23) = (uint8_t)v15 & 0x7f;
            v24 = v17 + v23 * 24;
            *(uint16_u *)(v24 + 16) = *(uint16_u *)v11;
            v25 = v24 + 24;
            *(uint128_u *)v25 = 0;
            v26 = (void *)(v11 + 12);
            v27 = *(uint32_u *)v26;
            v28 = (void *)(v11 + 8);
            v29 = *(uint32_u *)v28;
            if (((v29 != 0) | (v27 == 0)) != 1) {
                sub_142779200(v25, v27);
                v30 = v24 + 32;
                memcpy(*(uint64_u *)v30, *(uint64_u *)(v11 + 16), (uint64_t)*(uint32_u *)v26 << 4);
                v31 = *(uint64_u *)v30;
                *(uint64_u *)v25 = *(uint64_u *)v28;
                *(uint64_u *)v28 = 0;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            } else {
                *(uint32_u *)v25 = v29;
                *(uint32_u *)(v24 + 28) = v27;
                *(uint32_u *)v26 = 0;
            }
            v32 = v24 + 32;
            *(uint64_u *)v32 = 0;
            *(uint64_u *)v32 = *(uint64_u *)(v11 + 16);
            *(uint8_t *)v9 = 128;
            *(uint128_u *)v28 = 0;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
