#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145426f00.h"
#include "unsorted/14093e4a0.h"
#include "unsorted/140f698a0.h"

void sub_145426f00(uint32_t a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v13, v14, v15, v16, v18, v20, v21, v22, v27, v28, v31, v32, v35,
        v36, v37, v38, v39, v41, v43, v44, v45, v50, v51;
    bool v3, v5;
    void *v4, *v10, *v19, *v26, *v29, *v33, *v42, *v49;
    uint128_t v7, v11, v30, v34;
    uint64_t v17, v23, v24, v25, v40, v46, v47, v48;

    v1 = *(uint32_u *)&g_14a1f22a0;
    v2 = a1 & 0x3fffff;
    v3 = v1 == 0;
    if (v3 || v2 == 0x3fffff) {
        if (v3) {
            return;
        }
        v4 = *(ptr_u *)&g_14a1f22a8;
        v5 = v2 != 0x3fffff;
        v6 = v5 ? v2 : 0xffffffff;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v4 + (uint64_t)v9 * 784;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                for (;;) {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v10 + v14 * 48 + 16) & 0x3fffff;
                    if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v2 == v15) & v5) : (uint32_t)(v2 == 0x3fffff)) == 1) {
                        v16 = (v9 << 4) | v14;
                        if (v16 == -1) {
                            return;
                        }
                        v17 = (v14 & 0xf) * 48 + ((uint64_t)v4 + (uint64_t)(v16 >> 4) * 784);
                        sub_14093e4a0(*(uint32_u *)(v17 + 44), *(uint64_u *)(v17 + 48));
                        v18 = *(uint32_u *)(v17 + 24);
                        v19 = *(ptr_u *)(v17 + 32);
                        v20 = v18 << 4;
                        if (v20 == 0) {
                            v21 = 0;
                        } else {
                            v21 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
                                v22 = v21 + 1;
                                if (v20 == v22) {
                                    v21 = v20;
                                    break;
                                }
                                v21 = v22;
                            }
                        }
                        v23 = (uint64_t)(v18 & 0xfffffff) * 400;
                        v24 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24;
                        if (v24 == v23) {
                            return;
                        }
                        v25 = v24 + 16;
                        for (;;) {
                            v26 = v19 + v25;
                            sub_14093e4a0(*(uint32_u *)(v26 + 12), *(uint64_u *)(v26 + 16));
                            if (v21 == v20) {
                                v27 = v20;
                            } else {
                                v27 = v21 + 1;
                                for (;;) {
                                    if (v27 >= v20) {
                                        if (v27 == v20) {
                                            v27 = v20;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                                    v27 = v27 + 1;
                                }
                            }
                            v25 = (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf) * 24 + 16;
                            if (v25 == v23 + 16) {
                                return;
                            }
                            v21 = v27;
                        }
                    }
                    v28 = (v13 - 1) & v13;
                    if (v28 == 0) break;
                    v13 = v28;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    } else {
        v29 = *(ptr_u *)&g_14a1f22a8;
        v30 = (uint8_t)a1 & 0x7f;
        v31 = v2 >> 7;
        for (;;) {
            v32 = v31 & (v1 - 1);
            v33 = v29 + (uint64_t)v32 * 784;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                for (;;) {
                    v37 = ctz32(v36);
                    v38 = *(uint32_u *)(v33 + 16 + v37 * 48) & 0x3fffff;
                    if (((v38 != 0x3fffff) & (v2 == v38)) != 0) {
                        v39 = (v32 << 4) | v37;
                        if (v39 == -1) {
                            return;
                        }
                        v40 = (v37 & 0xf) * 48 + ((uint64_t)v29 + (uint64_t)(v39 >> 4) * 784);
                        sub_14093e4a0(*(uint32_u *)(v40 + 44), *(uint64_u *)(v40 + 48));
                        v41 = *(uint32_u *)(v40 + 24);
                        v42 = *(ptr_u *)(v40 + 32);
                        v43 = v41 << 4;
                        if (v43 == 0) {
                            v44 = 0;
                        } else {
                            v44 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) break;
                                v45 = v44 + 1;
                                if (v43 == v45) {
                                    v44 = v43;
                                    break;
                                }
                                v44 = v45;
                            }
                        }
                        v46 = (uint64_t)(v41 & 0xfffffff) * 400;
                        v47 = (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf) * 24;
                        if (v47 == v46) {
                            return;
                        }
                        v48 = v47 + 16;
                        for (;;) {
                            v49 = v42 + v48;
                            sub_14093e4a0(*(uint32_u *)(v49 + 12), *(uint64_u *)(v49 + 16));
                            if (v44 == v43) {
                                v50 = v43;
                            } else {
                                v50 = v44 + 1;
                                for (;;) {
                                    if (v50 >= v43) {
                                        if (v50 == v43) {
                                            v50 = v43;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) break;
                                    v50 = v50 + 1;
                                }
                            }
                            v48 = (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf) * 24 + 16;
                            if (v48 == v46 + 16) {
                                return;
                            }
                            v44 = v50;
                        }
                    }
                    v51 = (v36 - 1) & v36;
                    if (v51 == 0) break;
                    v36 = v51;
                }
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
    }
    return;
}
