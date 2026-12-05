#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b8740.h"
#include "unsorted/1404ab900.h"
#include "unsorted/140576380.h"
#include "unsorted/144a5a900.h"
#include "unsorted/144d9a260.h"

void sub_1452b8740(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v27, v29, v35, v36, v45, v49;
    uint64_t v4, v6, v13, v18, v19, v20, v37, v56, v57;
    void *v5, *v7, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v30, *v31, *v32, *v33, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v46, *v48, *v50, *v51, *v52, *v53, *v54, *v55, *v58, *v59, *v60;
    uint128_t v8, v34;
    struct s_1452b8740_32 *v12;
    uint8_t v47;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_14a02e318;
        v6 = v4 * 1168;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14a02e310;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b12;
                }
                v12 = (void *)v12 + 72;
            }
            v19 = v3;
            v20 = (uint64_t)v2 * 1168 + (uint64_t)v5;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = (void *)(v20 + v19 * 72);
            v22 = v21 + 16;
            *(uint32_u *)v22 = v12->f0x0_32;
            if (v12 != v22) {
                *(uint32_u *)(v21 + 28) = 0;
                v23 = v21 + 40;
                v24 = v21 + 32;
                v25 = *(ptr_u *)v24;
                if (v23 != v25 && v25 != NULL) {
                    sub_144d9c130(v25);
                }
                *(ptr_u *)v24 = v23;
                v26 = v21 + 24;
                *(uint32_u *)v26 = 12;
                v27 = v12->f0xc_32;
                if (v27 != 0 && v12->f0x8_32 <= 12) {
                    if (v27 > 12) {
                        v28 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
                        if (v28 == NULL) {
                            v28 = v23;
                        }
                        *(ptr_u *)v24 = v28;
                        *(uint32_u *)v26 = v27;
                        v29 = v12->f0xc_32;
                    } else {
                        v29 = v27;
                        v28 = v23;
                    }
                    v30 = (void *)v12->f0x10_64;
                    if (v29 != 1) {
                        if (v29 != 2) {
                            memcpy(v28, v30, (uint64_t)v29 << 2);
                        } else {
                            *(uint64_u *)v28 = *(uint64_u *)v30;
                        }
                    } else {
                        *(uint32_u *)v28 = *(uint32_u *)v30;
                    }
                }
                *(uint64_u *)v26 = v12->f0x8_64;
                v12->f0x8_64 = 0;
                v31 = *(ptr_u *)v24;
                if (v23 != v31 && v31 != NULL) {
                    sub_144d9c130(v31);
                }
                *(ptr_u *)v24 = v23;
                v32 = (void *)v12 + 24;
                v33 = (void *)v12->f0x10_64;
                if (v32 != v33) {
                    *(ptr_u *)v24 = v33;
                    v12->f0x10_64 = (uint64_t)v32;
                }
                v12->f0x8_32 = 12;
                v5 = *(ptr_u *)&g_14a02e318;
            }
            v7 = v5 + v6;
            v34 = *(uint128_t *)v7;
            v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
            v18 = v35 == 0 ? 16 : ctz32(v35);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v36 = v18 - 1;
        if (v36 == (uint32_t)v13) {
            v2 = v4;
            v3 = v13;
        } else {
            v37 = (uint32_t)v13;
            v38 = v7 + v37 * 72;
            v39 = v38 + 40;
            *(uint8_t *)(v7 + v37) = *(uint8_t *)(v7 + v36);
            v40 = v7 + (uint64_t)v36 * 72;
            *(uint32_u *)(v38 + 16) = *(uint32_u *)(v40 + 16);
            *(uint32_u *)(v38 + 28) = 0;
            v41 = v38 + 32;
            v42 = *(ptr_u *)v41;
            if (v39 != v42 && v42 != NULL) {
                sub_144d9c130(v42);
            }
            *(ptr_u *)v41 = v39;
            v43 = v38 + 24;
            *(uint32_u *)v43 = 12;
            v44 = v40 + 28;
            v45 = *(uint32_u *)v44;
            v46 = v40 + 24;
            v47 = (*(uint32_u *)v46 < 13) & (v45 != 0);
            if (v47 != 1 || v45 > 12) {
                if (v47 != 0) {
                    if (v45 > 12) {
                        v48 = (void *)sub_144d9c140(4, (uint64_t)v45 << 2);
                        if (v48 == NULL) {
                            v48 = v39;
                        }
                        *(ptr_u *)v41 = v48;
                        *(uint32_u *)v43 = v45;
                        v49 = *(uint32_u *)v44;
                    } else {
                        v49 = v45;
                        v48 = v39;
                    }
                    v50 = *(ptr_u *)(v40 + 32);
                    if (v49 != 1) {
                        if (v49 != 2) {
                            memcpy(v48, v50, (uint64_t)v49 << 2);
                        } else {
                            *(uint64_u *)v48 = *(uint64_u *)v50;
                        }
                    } else {
                        *(uint32_u *)v48 = *(uint32_u *)v50;
                    }
                }
            } else {
                v51 = *(ptr_u *)(v40 + 32);
                if (v45 != 1) {
                    if (v45 != 2) {
                        memcpy(v39, v51, v45 << 2);
                    } else {
                        *(uint64_u *)v39 = *(uint64_u *)v51;
                    }
                } else {
                    *(uint32_u *)v39 = *(uint32_u *)v51;
                }
            }
            *(uint64_u *)v43 = *(uint64_u *)v46;
            *(uint64_u *)v46 = 0;
            v52 = *(ptr_u *)v41;
            if (v39 != v52 && v52 != NULL) {
                sub_144d9c130(v52);
            }
            *(ptr_u *)v41 = v39;
            v53 = v40 + 40;
            v54 = v40 + 32;
            v55 = *(ptr_u *)v54;
            if (v53 != v55) {
                *(ptr_u *)v41 = v55;
                *(ptr_u *)v54 = v53;
            }
            *(uint32_u *)v46 = 12;
            v2 = v4;
            v3 = v36;
        }
    L_b12:
        if ((uint32_t)v18 != 16) {
            v5 = *(ptr_u *)&g_14a02e318;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a02e310 - 1);
    }
    v56 = v3;
    v57 = (uint64_t)v2 * 1168 + (uint64_t)v5;
    *(uint8_t *)(v56 + v57) = 128;
    v58 = (void *)(v57 + v56 * 72);
    *(uint32_u *)(v58 + 28) = 0;
    v59 = v58 + 32;
    v60 = *(ptr_u *)v59;
    if ((uint64_t)v58 + 40 != (uint64_t)v60 && v60 != NULL) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)(v58 + 24) = 12;
    *(uint64_u *)v59 = 0;
    *(uint32_u *)&g_14a02e314 = *(uint32_u *)&g_14a02e314 - 1;
    return;
}
