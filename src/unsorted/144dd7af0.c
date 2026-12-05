#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd7af0.h"
#include "unsorted/140015a90.h"
#include "unsorted/1400163b0.h"
#include "unsorted/140016490.h"
#include "unsorted/140016a60.h"
#include "unsorted/14221fd80.h"
#include "unsorted/144dd81c0.h"

int32_t sub_144dd7af0(struct s_144dd7af0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v8, v9, v13, v14, v16, v17, v21, v22, v23, v24, v25, v26, v28, v32, v33,
        v34, v35, v36, v37, v39, v40, v42, v45, v47, v48, v49, v52, v54, v55, v58;
    int32_t v4, v59;
    bool v5;
    void *v7, *v10, *v19, *v29, *v38, *v43, *v44, *v46, *v56, *v60;
    uint64_t v11, v15, v20, v30, v31, v50, v51, v53;
    uint16_t v12, v57;
    uint8_t v18, v27, v41;

    v1 = 0;
    for (;;) {
        if (a1->f0x9c_32 < 262) {
            sub_144dd81c0(a1);
            v2 = a1->f0x9c_32;
            if (((a2 == 0) & (v2 < 262)) != 0) {
                v3 = 0;
                break;
            }
            if (v2 == 0) {
                v4 = a1->f0x84_32;
                v5 = a2 == 4;
                v6 = a1->f0x94_32 - v4;
                if (v4 < 0) {
                    v7 = NULL;
                } else {
                    v7 = (void *)(v4 + a1->f0x50_64);
                }
                sub_140016490(a1, v7, v6, v5);
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400163b0(a1->f0x0_64);
                if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
                    v3 = (uint32_t)v5 << 1;
                    break;
                }
                v3 = ((uint64_t)v5 << 1) + 1;
                break;
            }
            if (v2 <= 2) goto L_b4;
        }
        v8 = a1->f0x94_32;
        v9 = (*(uint8_t *)(a1->f0x50_64 + (v8 + 2)) ^ (a1->f0x70_32 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
        v10 = (void *)a1->f0x60_64;
        a1->f0x70_32 = v9;
        v11 = a1->f0x68_64 + ((uint64_t)v9 << 1);
        v12 = *(uint16_u *)v11;
        *(uint16_u *)(v10 + ((uint64_t)(a1->f0x4c_32 & v8) << 1)) = v12;
        *(uint16_u *)v11 = v8;
        v1 = v12;
    L_b4:
        if (v1 != 0) {
            v13 = a1->f0x94_32 - v1;
            if (v13 <= a1->f0x44_32 - 262) {
                v14 = a1->f0xb0_32;
                if ((v14 & 0xfffffffe) == 2) {
                    if (((v13 ^ 1) | (v14 ^ 3)) != 0) goto L_144dd7dec;
                    v15 = sub_14221ff50(a1, v1);
                } else {
                    v15 = sub_144dd7f40(a1, v1);
                }
                a1->f0x88_32 = v15;
                if ((uint32_t)v15 < 3) goto L_144dd7b10;
                goto L_b9;
            }
        }
    L_144dd7dec:
        v16 = a1->f0x88_32;
        if (v16 <= 2) {
        L_144dd7b10:
            v17 = a1->f0x16f4_32;
            v18 = *(uint8_t *)(a1->f0x50_64 + a1->f0x94_32);
            *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v17 << 1)) = 0;
            v19 = (void *)a1->f0x16e8_64;
            a1->f0x16f4_32 = v17 + 1;
            *(uint8_t *)(v19 + v17) = v18;
            v20 = (uint64_t)a1 + ((uint64_t)v18 << 2) + 188;
            *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
            v21 = a1->f0x16f0_32;
            v22 = a1->f0x16f4_32;
            a1->f0x9c_32 = a1->f0x9c_32 - 1;
            v23 = a1->f0x94_32 + 1;
            a1->f0x94_32 = v23;
            if (v22 != v21 - 1) continue;
            v24 = v23;
            goto L_b13;
        }
        v15 = v16;
    L_b9:
        v25 = a1->f0x94_32 - a1->f0x98_32;
        v26 = a1->f0x16f4_32;
        v27 = (uint8_t)v15 - 3;
        *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)v26 << 1)) = v25;
        v28 = v25 - 1;
        v29 = (void *)a1->f0x16e8_64;
        a1->f0x16f4_32 = v26 + 1;
        *(uint8_t *)(v29 + v26) = v27;
        v30 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_14618b170 + v27) << 2) + 1216;
        *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
        v31 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_14618af70 + (uint16_t)((uint16_t)v28 < 256 ? v28 : ((uint32_t)(uint16_t)v28 >> 7) + 256)) << 2) + 2480;
        *(uint16_u *)v31 = *(uint16_u *)v31 + 1;
        v32 = a1->f0x88_32;
        v33 = a1->f0x16f4_32;
        v34 = a1->f0x9c_32 - v32;
        v35 = a1->f0x16f0_32 - 1;
        a1->f0x9c_32 = v34;
        if (((v34 > 2) & (v32 <= a1->f0xa8_32)) != 1) {
            v36 = a1->f0x94_32;
            v37 = v36 + v32;
            a1->f0x94_32 = v37;
            a1->f0x88_32 = 0;
            v38 = (void *)a1->f0x50_64;
            v39 = *(uint8_t *)(v38 + v37);
            a1->f0x70_32 = v39;
            a1->f0x70_32 = (*(uint8_t *)(v38 + (uint32_t)(v36 + (uint64_t)v32 + 1)) ^ (v39 << (a1->f0x80_8 & 0x1f))) & a1->f0x7c_32;
            if (v33 != v35) continue;
            v24 = v37;
        } else {
            v40 = v32 - 1;
            a1->f0x88_32 = v40;
            v41 = a1->f0x80_32;
            v42 = a1->f0x94_32;
            v43 = (void *)a1->f0x68_64;
            v44 = (void *)a1->f0x60_64;
            v45 = a1->f0x4c_32;
            v46 = (void *)a1->f0x50_64;
            v47 = a1->f0x7c_32;
            v48 = a1->f0x70_32;
            v49 = 0;
            v50 = 0xfffffffe;
            do {
                v51 = v49;
                v52 = v49 + 1;
                v53 = v42 + v51;
                v54 = v53 + 1;
                a1->f0x94_32 = v54;
                v55 = (*(uint8_t *)(v46 + (uint32_t)(v53 + 3)) ^ (v48 << (v41 & 0x1f))) & v47;
                a1->f0x70_32 = v55;
                v56 = v43 + ((uint64_t)v55 << 1);
                v57 = *(uint16_u *)v56;
                *(uint16_u *)(v44 + ((uint64_t)(v45 & v54) << 1)) = v57;
                *(uint16_u *)v56 = v54;
                a1->f0x88_32 = v32 + v50;
                v48 = v55;
                v49 = v52;
                v50 = (uint32_t)v50 - 1;
            } while (v40 != v49);
            v58 = (uint32_t)(v42 - 1 + v51 + 1) + 2;
            a1->f0x94_32 = v58;
            if (v33 != v35) {
                v1 = v57;
                continue;
            }
            v24 = v58;
            v1 = v57;
        }
    L_b13:
        v59 = a1->f0x84_32;
        if (v59 > -1) {
            v60 = (void *)(a1->f0x50_64 + v59);
        } else {
            v60 = NULL;
        }
        sub_140016490(a1, v60, v24 - v59, 0);
        a1->f0x84_32 = a1->f0x94_32;
        sub_1400163b0(a1->f0x0_64);
        if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
            v3 = 0;
            break;
        }
    }
    return v3;
}

uint32_t sub_144dd7f40(struct s_144dd7f40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v11, v12, v14;
    void *v3, *v7, *v10, *v17, *v23;
    uint64_t v9, v16, v18, v19, v20, v21, v22, v24;
    uint8_t v13, v15;
    uint16_t v25;

    v1 = a1->f0x94_32;
    v2 = a1->f0x44_32 - 262;
    v3 = (void *)a1->f0x50_64;
    v4 = a1->f0xa4_32;
    v5 = a1->f0xa0_32;
    v6 = a1->f0xb8_32;
    v7 = v3 + v1;
    if (v5 >= a1->f0xb4_32) {
        v8 = v4 >> 2;
    } else {
        v8 = v4;
    }
    v9 = (int32_t)v5 + (uint64_t)v7;
    v10 = (void *)a1->f0x60_64;
    v11 = a1->f0x9c_32;
    v12 = v5;
    v13 = *(uint8_t *)v9;
    v14 = a1->f0x4c_32;
    v15 = *(uint8_t *)(v9 - 1);
    for (;;) {
        v16 = (uint32_t)a2;
        v17 = v3 + v16;
        v18 = (int32_t)v12 + (uint64_t)v17;
        if (*(uint8_t *)v18 == v13 && *(uint8_t *)(v18 - 1) == v15 && *(uint8_t *)v17 == *(uint8_t *)v7) {
            if (*(uint8_t *)(v17 + 1) != *(uint8_t *)(v7 + 1)) {
                v14 = v14;
            } else {
                v19 = 0;
                for (;;) {
                    v20 = (uint64_t)v7 + 10 + v19;
                    v21 = v19 + ((uint64_t)v7 + 2);
                    v22 = v16 + ((uint64_t)v3 + 10) + v19;
                    if (*(uint8_t *)(v20 - 7) != *(uint8_t *)(v22 - 7)) {
                        v23 = (void *)(v21 + 1);
                    } else if (*(uint8_t *)(v20 - 6) != *(uint8_t *)(v22 - 6)) {
                        v23 = (void *)(v21 + 2);
                    } else if (*(uint8_t *)(v20 - 5) != *(uint8_t *)(v22 - 5)) {
                        v23 = (void *)(v21 + 3);
                    } else if (*(uint8_t *)(v20 - 4) != *(uint8_t *)(v22 - 4)) {
                        v23 = (void *)(v21 + 4);
                    } else if (*(uint8_t *)(v20 - 3) != *(uint8_t *)(v22 - 3)) {
                        v23 = (void *)(v21 + 5);
                    } else if (*(uint8_t *)(v20 - 2) != *(uint8_t *)(v22 - 2)) {
                        v23 = (void *)(v21 + 6);
                    } else {
                        if (*(uint8_t *)(v20 - 1) == *(uint8_t *)(v22 - 1)) {
                            if (v19 + 2 <= 249) goto continue_144dd8133;
                            v23 = v7 + (v19 + 10);
                            break;
                        }
                        v23 = (void *)(v21 + 7);
                    }
                    break;
                continue_144dd8133:
                    if (*(uint8_t *)v20 != *(uint8_t *)v22) {
                        v23 = v7 + (v19 + 10);
                        break;
                    }
                    v19 = v19 + 8;
                }
                v14 = v14;
                v24 = (uint64_t)v23 - (uint64_t)v7;
                if ((int32_t)v24 > (int32_t)v12) {
                    a1->f0x98_32 = a2;
                    if ((int32_t)v24 >= (int32_t)(v6 >= v11 ? v11 : v6)) {
                        v12 = v24;
                        break;
                    }
                    v12 = v24;
                    v13 = *(uint8_t *)(v7 + (int32_t)v24);
                    v15 = *(uint8_t *)(v7 + (int32_t)((uint32_t)(v24 - 258) + 257));
                }
            }
        }
        v25 = *(uint16_u *)(v10 + ((uint64_t)((uint32_t)a2 & v14) << 1));
        if ((v1 < v2 ? 0 : v1 - v2) >= v25) break;
        if (v8 == 1) break;
        a2 = v25;
        v8 = v8 - 1;
    }
    return v12 < v11 ? v12 : v11;
}
