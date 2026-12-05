#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3f830.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140ac5470.h"
#include "unsorted/142b26690.h"
#include "unsorted/144d9a260.h"

void sub_141e3f830(void)
{
    uint32_t v1, v3, v4, v5, v12, v13, v15, v16, v19, v20, v23, v24, v25, v26, v29, v30, v31, v32, v33,
        v36, v39, v40, v43, v44, v47, v50;
    void *v2, *v14, *v21, *v27, *v37, *v42, *v45, *v48;
    uint64_t v6, v7, v8, v35, v38, v41, v46, v49;
    struct s_141e3f830_32 *v9;
    struct s_141e3f830_33 *v10, *v11;
    uint128_t v17, v18, v22, v28;
    bool v34;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a922c08;
    v2 = *(ptr_u *)&g_14a922c10;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = *(ptr_u *)(v2 + v8 + 8);
        if (v9->f0x94_32 != 0 && (v9->f0x24_8 & 0x10) != 0) {
            if (*(uint8_t *)&g_14a922c28 == 1) {
                v10 = *(ptr_u *)&g_14a922c30;
                v11 = v10 == NULL ? (struct s_141e3f830_33 *)&g_14a922cc8 : v10;
                v12 = v11->f0x0_32;
                if (v12 != 0) {
                    v13 = v9->f0x1c_32;
                    v14 = (void *)v11->f0x8_64;
                    v15 = v12 - 1;
                    v16 = v13 >> 7;
                    v17 = (uint8_t)v13 & 0x7f;
                    v18 = v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v19 = v16;
                    for (;;) {
                        v20 = v19 & v15;
                        v21 = v14 + (uint64_t)v20 * 400;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v18));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 24) != v13) goto continue_141e3f963;
                                if ((v25 | (v20 << 4)) == -1) goto break_b38;
                                for (;;) {
                                    v26 = v16 & v15;
                                    v27 = v14 + (uint64_t)v26 * 400;
                                    v28 = *(uint128_t *)v27;
                                    v29 = movemask8x16(v_eq8x16(v28, v18));
                                    if (v29 != 0) {
                                        v30 = (uint16_t)v29;
                                        do {
                                            v31 = ctz32(v30);
                                            if (*(uint32_u *)(v27 + 16 + (uint64_t)v31 * 24) == v13) {
                                                v32 = v31 | (v26 << 4);
                                                goto break_b27;
                                            }
                                            v33 = (v30 - 1) & v30;
                                            v30 = v33;
                                        } while (v30 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                        v32 = 0xffffffff;
                                        break;
                                    }
                                    v16 = v26 + 1;
                                }
                            break_b27:
                                v34 = v32 == -1;
                                v35 = v34 ? 0 : (v34 ? 0 : (uint64_t)v14 + (uint64_t)(v32 >> 4) * 400 + (uint64_t)(v32 & 0xf) * 24 + 16) + 8;
                                v36 = *(uint32_u *)(v35 + 4);
                                if (v36 == 0) goto break_b38;
                                v37 = *(ptr_u *)(v35 + 8);
                                v38 = 0;
                                do {
                                    v39 = *(uint32_u *)(v37 + v38);
                                    v40 = v9->f0x94_32;
                                    if (v40 != v9->f0x90_32) {
                                        v41 = v40;
                                        v42 = (void *)v9->f0x98_64;
                                    } else {
                                        v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                                        v42 = (void *)sub_144d9c140(4, (uint64_t)v43 << 2);
                                        v44 = v9->f0x94_32;
                                        if (v44 != 0) {
                                            v45 = (void *)v9->f0x98_64;
                                            local_60 = (uint64_t)v42;
                                            memcpy(v42, v45, (uint64_t)v44 << 2);
                                        }
                                        v46 = v9->f0x98_64;
                                        if (v46 != 0) {
                                            local_60 = (uint64_t)v42;
                                            sub_144d9c130(v46);
                                        }
                                        v9->f0x98_64 = (uint64_t)v42;
                                        v9->f0x90_32 = v43;
                                        v41 = v9->f0x94_32;
                                    }
                                    v38 = v38 + 4;
                                    v9->f0x94_32 = v41 + 1;
                                    *(uint32_u *)(v42 + ((uint64_t)(uint32_t)v41 << 2)) = v39;
                                } while ((uint64_t)v36 << 2 != v38);
                                goto break_b38;
                            continue_141e3f963:
                                v47 = (v24 - 1) & v24;
                                v24 = v47;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v19 = v20 + 1;
                    }
                }
            }
        }
    break_b38:
        v48 = (void *)v9->f0x80_64;
        v49 = v9->f0x88_16;
        sub_142b28bb0(v48, v48 + (v49 << 3), v49);
        if (v4 == v3) {
            v50 = v3;
            goto continue_b46;
        }
        v50 = v4 + 1;
        for (;;) {
            if (v50 >= v3) {
                if (v50 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) goto continue_b46;
            v50 = v50 + 1;
        }
        v50 = v3;
    continue_b46:
        v8 = (uint64_t)(v50 >> 4) * 272 + (uint8_t)(v50 << 4) + 16;
        v4 = v50;
    } while (v8 != v6 + 16);
    return;
}
