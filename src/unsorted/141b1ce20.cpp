#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1ce20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140048c30.h"
#include "unsorted/140313ef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"

uint64_t class_146301d40::vf17(uint64_t a2)
{
    sub_141b1ce50();
    return ((struct class_1462fc810 *)((struct class_1462fc810 *)this))->vf17(a2);
}

void sub_141b1ce50(void)
{
    uint32_t v1, v2, v4, v8, v9, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46;
    uint8_t v3;
    uint64_t v5, v16, v43;
    uint128_t v6, v11, v25;
    void *v7, *v10, *v21, *v24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2064);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc1518)));
    v2 = *(uint32_u *)&g_147bc2220;
    v3 = (uint8_t)v1 & 0x7f;
    v4 = v1 >> 7;
    if (v2 == 0) {
        v5 = v2;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v7 = *(ptr_u *)&g_147bc2228;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v4;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = ((char *)(v7)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v6));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == v1) {
                        v15 = (v9 << 4) | v14;
                        if (v15 == -1) {
                            v5 = v2;
                            goto break_b5;
                        }
                        v16 = (v15 != -1 ? (uint64_t)v7 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 16 : 0) + 4;
                        v17 = *(uint32_u *)v16;
                        v18 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056);
                        if (v17 == v18) {
                            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056) = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1518))); return;
                        }
                        *(uint32_u *)&g_14693a268 = v17 ^ *(uint32_u *)&g_14693a268 ^ v18;
                        *(uint32_u *)v16 = v18;
                        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056) = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1518))); return;
                    }
                    v19 = (v13 - 1) & v13;
                    if (v19 == 0) break;
                    v13 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v5 = v2;
                break;
            }
            v8 = v9 + 1;
        }
    }
    for (;;) {
    break_b5:
        if ((uint32_t)v5 == 0) {
            v20 = 0;
            sub_141b1d160(v20 << 1);
            v5 = *(uint32_u *)&g_147bc2220;
        } else {
            v21 = *(ptr_u *)&g_147bc2228;
            v22 = v5 - 1;
            v23 = v4 & v22;
            for (;;) {
                v24 = ((char *)(v21)) + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v6));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    for (;;) {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 16) == v1) {
                            v29 = (uint32_t)v5 << 4;
                            v30 = v28 | (v23 << 4);
                            v31 = v30;
                            while (v29 != v31) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) break;
                                v32 = v31 + 1;
                                v31 = v32;
                            }
                            v33 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056);
                            *(uint32_u *)&g_14693a268 = *(uint32_u *)&g_14693a268 ^ v33;
                            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056) = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1518))); return;
                        }
                        v34 = (v27 - 1) & v27;
                        if (v34 == 0) break;
                        v27 = v34;
                    }
                }
                v35 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v35 != 0) break;
                v23 = (v23 + 1) & v22;
            }
            v36 = *(uint32_u *)&g_147bc2224;
            if (v36 != (uint32_t)v5 * 1392 / 100) {
                v37 = ctz32(v35);
                v38 = (uint32_t)v5 << 4;
                v39 = (v23 << 4) | v37;
                *(uint8_t *)(((char *)(v24)) + v37) = v3;
                *(uint32_u *)&g_147bc2224 = v36 + 1;
                if (v39 == v38) {
                    v40 = v38;
                } else {
                    v41 = v39;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v41 >> 4) * 144 + (v41 & 0xf)))) {
                            v40 = v41;
                            goto L_b14;
                        }
                        v42 = v41 + 1;
                        v41 = v42;
                    } while (v38 != v41);
                    v40 = v38;
                }
            L_b14:
                v43 = (uint64_t)v21 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3);
                *(uint32_u *)(v43 + 16) = v1;
                v44 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056);
                *(uint32_u *)(v43 + 20) = v44;
                v45 = v44;
                *(uint32_u *)&g_14693a268 = *(uint32_u *)&g_14693a268 ^ v45;
                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056) = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1518))); return;
            }
            v46 = v36;
            sub_141b1d160(v46 << 1);
            v5 = *(uint32_u *)&g_147bc2220;
        }
    }
}

void sub_141b1d160(uint32_t a1)
{
    void *v1, *v8, *v10, *v14;
    uint32_t v2, v12, v16, v18, v19;
    uint64_t v3, v4, v5, v6, v7, v9, v11, v13, v20;
    uint128_t v15, v17;

    v1 = *(ptr_u *)&g_147bc2228;
    v2 = *(uint32_u *)&g_147bc2220;
    v3 = sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint32_t)v3;
    v5 = (v4 << 4) + (v4 << 7);
    v6 = sub_144d9c140(16, v5);
    *(uint64_u *)&g_147bc2228 = v6;
    *(uint32_u *)&g_147bc2220 = v3;
    if ((uint32_t)v3 != 0) {
        v7 = 0;
        do {
            *(uint64_u *)(v6 + v7) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v6 + v7))) + 8) = 0x8080808080808080;
            v7 = v7 + 144;
        } while (v5 != v7);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = ((char *)(v8)) + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + (v9 << 3) + 16;
            v12 = *(uint32_u *)v11;
            v13 = (v12 >> 7) & (uint32_t)(v3 + 0x1ffffff);
            v14 = (void *)(v6 + v13 * 144);
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
            if (v16 == 0) {
                for (;;) {
                    v13 = ((uint32_t)v13 + 1) & (uint32_t)(v3 - 1);
                    v14 = (void *)(v6 + v13 * 144);
                    v17 = *(uint128_t *)v14;
                    v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v18 != 0) {
                        v19 = v18;
                        break;
                    }
                }
            } else {
                v19 = v16;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(((char *)(v14)) + v20) = (uint8_t)v12 & 0x7f;
            *(uint64_u *)(((char *)(v14)) + (v20 << 3) + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = ((char *)(v8)) + 144;
    } while ((uint64_t)v8 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
