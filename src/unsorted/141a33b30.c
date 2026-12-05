#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a33b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/141171240.h"
#include "unsorted/1411712a0.h"
#include "unsorted/142847c10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bdbab0.h"

void sub_141a33b30(void *a1, int32_t a2, uint32_t a3)
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v21, v23, v28, v33, v44, v58, v62;
    void *v3, *v4, *v8, *v12, *v17, *v25, *v26, *v34, *v38, *v41, *v48, *v53;
    uint32_t v5, v6, v7, v10, v11, v14, v15, v16, v18, v19, v20, v24, v27, v30, v31, v36, v37, v39, v40,
        v42, v43, v45, v46, v47, v49, v50, v51, v52, v54, v55, v56, v57, v60, v61;
    uint128_t v9, v13, v29, v32, v35;
    uint8_t v22;
    struct s_141a33b30_32 *v59;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = (struct s_140004b40_0 *)(*(uint64_u *)&g_14a94b7a8 + 408);
    sub_140004b40(v1);
    v2 = sub_1411712a0();
    sub_141171280(local_68, (uint32_t)v2, a3);
    local_70 = (uint64_t)a1;
    v3 = a1 + ((int64_t)a2 << 4);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = *(uint32_u *)local_68;
        v7 = *(uint32_u *)&local_68[4];
        if ((v6 | v7) != 0) {
            v8 = *(ptr_u *)(v3 + 16);
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & (v5 - 1);
                v12 = v8 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        v17 = v12 + ((uint64_t)v16 << 3);
                        v18 = *(uint32_u *)(v17 + 16);
                        v19 = *(uint32_u *)(v17 + 20);
                        if ((v18 | v19) != 0 && v18 == v6 && v19 == v7) {
                            if ((v16 | (v11 << 4)) == -1) goto break_b11;
                            sub_144d9dab0(v1);
                            return;
                        }
                        v20 = (v15 - 1) & v15;
                        if (v20 == 0) break;
                        v15 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    }
break_b11:
    v21 = *(uint64_u *)local_68;
    v22 = (uint8_t)(v21 >> 32) & 0x7f;
    v23 = v5;
    v24 = a2;
    for (;;) {
        if ((uint32_t)v23 != 0) {
            v25 = v3 + 16;
            v26 = *(ptr_u *)v25;
            v27 = v23 - 1;
            v28 = (uint32_t)(v21 >> 39) & v27;
            if (((v21 >> 32 != 0) | ((uint32_t)v21 != 0)) == 0) {
                v29 = *(uint128_t *)(v26 + v28 * 144);
                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                v31 = v28;
                while (v30 == 0) {
                    v28 = (v31 + 1) & v27;
                    v32 = *(uint128_t *)(v26 + v28 * 144);
                    v30 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    v31 = v28;
                }
                v33 = v28;
                v28 = v31;
            } else {
                for (;;) {
                    v33 = (uint32_t)v28;
                    v34 = v26 + v33 * 144;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v36 != 0) {
                        local_80 = (uint16_t)v36;
                        for (;;) {
                            v37 = ctz32(local_80);
                            *(ptr_u *)&local_68[8] = v1;
                            local_74 = v24;
                            v38 = v34 + ((uint64_t)v37 << 3);
                            v39 = *(uint32_u *)(v38 + 16);
                            local_78 = *(uint32_u *)(v38 + 20);
                            local_7c = v39;
                            if ((v39 | local_78) != 0) {
                                v40 = local_78;
                                local_7c = local_7c ^ (uint32_t)v21;
                                if (((v40 ^ (uint32_t)(v21 >> 32)) | local_7c) == 0) {
                                    v24 = local_74;
                                    v41 = (void *)local_70;
                                    v1 = *(ptr_u *)&local_68[8];
                                    v42 = (uint32_t)v23 << 4;
                                    v43 = v37 | ((uint32_t)v28 << 4);
                                    if (v43 == v42) goto break_b24;
                                    v44 = v43;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)((uint32_t)v44 >> 4) * 144 + ((uint32_t)v44 & 0xf)))) goto break_b24;
                                        if (v42 - 1 == (uint32_t)v44) goto break_b24;
                                        v44 = (uint32_t)(v44 + 1);
                                    }
                                }
                            }
                            v45 = local_80;
                            v24 = local_74;
                            v1 = *(ptr_u *)&local_68[8];
                            v46 = (v45 - 1) & v45;
                            local_80 = v46;
                            if (v46 == 0) break;
                        }
                    }
                    v47 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    if (v47 != 0) {
                        v30 = v47;
                        break;
                    }
                    v28 = ((uint32_t)v28 + 1) & v27;
                }
            }
            v48 = v3 + 12;
            v49 = *(uint32_u *)v48;
            if (v49 == (uint32_t)v23 * 1392 / 100) {
                v50 = v49;
                goto continue_b31;
            }
            v51 = ctz32(v30);
            *(uint8_t *)(v26 + v33 * 144 + v51) = v22;
            *(uint32_u *)v48 = *(uint32_u *)v48 + 1;
            v52 = ((uint32_t)v28 << 4) | v51;
            v53 = *(ptr_u *)v25;
            v54 = *(uint32_u *)v4 << 4;
            if (v52 == v54) {
                v55 = v52;
                v41 = (void *)local_70;
            } else {
                v41 = (void *)local_70;
                v55 = v52;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v55 >> 4) * 144 + (v55 & 0xf)))) break;
                    v56 = v55 + 1;
                    if (v54 == v56) {
                        v55 = v54;
                        break;
                    }
                    v55 = v56;
                }
            }
            *(uint64_u *)(v53 + (uint64_t)(v55 >> 4) * 144 + ((uint64_t)(v55 & 0xf) << 3) + 16) = v21;
            break;
        }
        v50 = 0;
    continue_b31:
        sub_141a33fb0(v4, v50 << 1);
        v23 = *(uint32_u *)v4;
    }
break_b24:
    v57 = *(uint32_u *)v41;
    if (v57 == 0x1ffff) {
        v58 = 0;
    } else {
        v59 = *(ptr_u *)&g_14abb6918;
        v60 = v57 & 0x1ffff;
        v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
        if ((~v61 & v59->f0x30_32) != 0) {
            v58 = 0;
        } else {
            if ((v61 & 0x7fe0000) == (v57 & 0xfffe0000)) {
                v62 = v60 * v59->f0x8_32 + v59->f0x0_64;
                sub_141a33f10(v24, v62, 1);
                sub_144d9dab0(v1);
                return;
            }
            v58 = 0;
        }
    }
    sub_141a33f10(v24, v58, 1);
    sub_144d9dab0(v1);
    return;
}

void sub_141a33f10(int64_t a1, uint64_t a2, uint64_t a3)
{
    if (a2 == 0) {
        return;
    }
    if (*(int32_u *)&g_1478b0b48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b0b48);
        a3 = (uint32_t)a3;
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1478b0b48 == -1) {
            sub_145bdbab0();
            sub_1455db934(&g_1478b0b48);
        }
    }
    if ((uint8_t)a3 == 0) {
        sub_142847e60(a1); return;
    }
    sub_142847e40(a1); return;
}

void sub_141a33fb0(struct s_141a33fb0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v12, *v15;
    uint32_t v2, v3, v11, v13, v17;
    uint64_t v4, v5, v6, v8, v14, v18;
    uint128_t v16;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = v7 + (v8 << 3);
            v11 = *(uint32_u *)(v10 + 20);
            v12 = (void *)a1->f0x8_64;
            v13 = a1->f0x0_32 - 1;
            v14 = (v11 >> 7) & v13;
            for (;;) {
                v15 = v12 + v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v14 = ((uint32_t)v14 + 1) & v13;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)v11 & 0x7f;
            *(uint64_u *)(v15 + (v18 << 3) + 16) = *(uint64_u *)(v10 + 16);
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 144;
        if ((uint64_t)v7 == (uint64_t)v2 * 144 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
