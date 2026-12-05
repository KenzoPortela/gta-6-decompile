#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ddaa40.h"
#include "unsorted/140095400.h"
#include "unsorted/140301860.h"
#include "unsorted/14037d510.h"
#include "unsorted/14113ef70.h"
#include "unsorted/14164bd00.h"
#include "unsorted/14167f190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd51c0.h"

void sub_142ddaa40(struct s_142ddaa40_0 *a1, uint32_t a2, struct s_142ddaa40_2 *a3)
{
    uint16_t v1, v32, v66;
    struct s_142ddaa40_32 *v2, *v5, *v9, *v15, *v19, *v25, *v29, *v40, *v49, *v55, *v58, *v60, *v67;
    uint64_t v3, v4, v7, v8, v11, v14, v17, v18, v21, v24, v27, v28, v31, v33, v35, v38, v39, v42, v45,
        v48, v51, v53, v54, v57, v59, v61, v62, v64;
    int64_t v6, v10, v16, v20, v26, v30, v34, v41, v44, v50, v52, v56;
    uint8_t v12, v13, v22, v23;
    v256_t v36, v37, v46;
    void *v43, *v65;
    uint32_t v47;
    struct s_142ddaa40_33 *v63;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) goto L_b61;
        v2 = (struct s_142ddaa40_32 *)a1->f0x8_64;
        v3 = 0;
        while (*(uint32_u *)((void *)v2 + v3) != a2) {
            v3 = v3 + 224;
            if ((uint64_t)v1 * 224 == v3) goto L_b61;
        }
    } else {
        if (v1 == 0) goto L_b61;
        v2 = (struct s_142ddaa40_32 *)a1->f0x8_64;
        v4 = v1;
        v5 = v2;
        v6 = v1;
        do {
            v4 = v4 >> 1;
            v7 = v4 * 224;
            if (*(uint32_u *)((void *)v5 + v7) < a2) {
                v4 = ~v4 + v6;
                v5 = (void *)v5 + 224 + v7;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 == (uint64_t)v1 * 224 + (uint64_t)v2 || v5->f0x0_32 != a2) goto L_b61;
    }
    v8 = v1;
    v9 = v2;
    v10 = v1;
    do {
        v8 = v8 >> 1;
        v11 = v8 * 224;
        if (*(uint32_u *)((void *)v9 + v11) < a2) {
            v8 = ~v8 + v10;
            v9 = (void *)v9 + 224 + v11;
        }
        v10 = v8;
    } while (v10 > 0);
    v12 = v9->f0xd4_8;
    v13 = a3->f0xc4_8;
    v14 = v1;
    v15 = v2;
    v16 = v1;
    do {
        v14 = v14 >> 1;
        v17 = v14 * 224;
        if (*(uint32_u *)((void *)v15 + v17) < a2) {
            v14 = ~v14 + v16;
            v15 = (void *)v15 + 224 + v17;
        }
        v16 = v14;
    } while (v16 > 0);
    v15->f0xd4_8 = v12 == 0 ? (uint32_t)v13 : 1;
    v18 = v1;
    v19 = v2;
    v20 = v1;
    do {
        v18 = v18 >> 1;
        v21 = v18 * 224;
        if (*(uint32_u *)((void *)v19 + v21) < a2) {
            v18 = ~v18 + v20;
            v19 = (void *)v19 + 224 + v21;
        }
        v20 = v18;
    } while (v20 > 0);
    v22 = v19->f0xd5_8;
    v23 = a3->f0xc5_8;
    v24 = v1;
    v25 = v2;
    v26 = v1;
    do {
        v24 = v24 >> 1;
        v27 = v24 * 224;
        if (*(uint32_u *)((void *)v25 + v27) < a2) {
            v24 = ~v24 + v26;
            v25 = (void *)v25 + 224 + v27;
        }
        v26 = v24;
    } while (v26 > 0);
    v25->f0xd5_8 = v22 == 0 ? (uint32_t)v23 : 1;
    v28 = v1;
    v29 = v2;
    v30 = v1;
    do {
        v28 = v28 >> 1;
        v31 = v28 * 224;
        if (*(uint32_u *)((void *)v29 + v31) < a2) {
            v28 = ~v28 + v30;
            v29 = (void *)v29 + 224 + v31;
        }
        v30 = v28;
    } while (v30 > 0);
    if ((uint8_t)sub_14164e310(a3->f0x6c_32, (v28 & 0xffffffffffffff00) | a3->f0x72_8, v29->f0x7c_32, v29->f0x82_8) == 0) {
        v32 = v1;
    } else {
        v33 = v1;
        v34 = v1;
        do {
            v33 = v33 >> 1;
            v35 = v33 * 224;
            if (*(uint32_u *)((void *)v2 + v35) < a2) {
                v33 = ~v33 + v34;
                v2 = (void *)v2 + 224 + v35;
            }
            v34 = v33;
        } while (v34 > 0);
        v36 = *(v256_u *)((void *)a3 + 20);
        v37 = *(v256_u *)((void *)a3 + 52);
        *(v256_u *)((void *)v2 + 100) = *(v256_u *)((void *)a3 + 84);
        *(v256_u *)((void *)v2 + 68) = v37;
        *(v256_u *)((void *)v2 + 36) = v36;
        v32 = a1->f0x10_16;
        v2 = (struct s_142ddaa40_32 *)a1->f0x8_64;
    }
    v38 = v32;
    v39 = v38;
    v40 = v2;
    v41 = v38;
    do {
        v39 = v39 >> 1;
        v42 = v39 * 224;
        if (*(uint32_u *)((void *)v40 + v42) < a2) {
            v39 = ~v39 + v41;
            v40 = (void *)v40 + 224 + v42;
        }
        v41 = v39;
    } while (v41 > 0);
    v43 = (void *)a3 + 120;
    if ((uint8_t)sub_14113ef70(v43, (void *)v40 + 136) != 0) {
        v44 = v38;
        do {
            v38 = v38 >> 1;
            v45 = v38 * 224;
            if (*(uint32_u *)((void *)v2 + v45) < a2) {
                v38 = ~v38 + v44;
                v2 = (void *)v2 + 224 + v45;
            }
            v44 = v38;
        } while (v44 > 0);
        v2->f0xc8_64 = a3->f0xb8_64;
        v46 = *(v256_u *)v43;
        *(v256_u *)((void *)v2 + 168) = *(v256_u *)((void *)a3 + 152);
        *(v256_u *)((void *)v2 + 136) = v46;
        v38 = a1->f0x10_16;
        v2 = (struct s_142ddaa40_32 *)a1->f0x8_64;
    }
    v47 = a3->f0xc0_32;
    v48 = v38;
    v49 = v2;
    v50 = v38;
    do {
        v48 = v48 >> 1;
        v51 = v48 * 224;
        if (*(uint32_u *)((void *)v49 + v51) < a2) {
            v48 = ~v48 + v50;
            v49 = (void *)v49 + 224 + v51;
        }
        v50 = v48;
    } while (v50 > 0);
    v49->f0xd0_32 = v47;
    v52 = v38;
    do {
        v38 = v38 >> 1;
        v53 = v38 * 224;
        if (*(uint32_u *)((void *)v2 + v53) < a2) {
            v38 = ~v38 + v52;
            v2 = (void *)v2 + 224 + v53;
        }
        v52 = v38;
    } while (v52 > 0);
    v2->f0x20_32 = a3->f0x10_32;
    v54 = a1->f0x10_16;
    v55 = (struct s_142ddaa40_32 *)a1->f0x8_64;
    v56 = v54;
    do {
        v54 = v54 >> 1;
        v57 = v54 * 224;
        if (*(uint32_u *)((void *)v55 + v57) < a2) {
            v54 = ~v54 + v56;
            v55 = (void *)v55 + 224 + v57;
        }
        v56 = v54;
    } while (v56 > 0);
    *(uint128_t *)((void *)v55 + 16) = *(uint128_t *)a3;
    return;
L_b61:
    a1->f0x0_8 = 0;
    v58 = (struct s_142ddaa40_32 *)a1->f0x8_64;
    if (v1 != a1->f0x12_16) {
        v59 = v1;
        v60 = v58;
    } else {
        v61 = (uint64_t)v1 + 16;
        local_68 = (uint64_t)a1;
        local_60 = (uint64_t)a3;
        local_70 = v61;
        v60 = (struct s_142ddaa40_32 *)sub_144d9c140(16, v61 * 224);
        v62 = (uint64_t)v1 * 224;
        memcpy(v60, v58, v62);
        v63 = (void *)v60 + v62 + 168;
        v64 = 3584;
        do {
            if ((uint64_t)v63 != 168) {
                *(uint32_u *)((void *)v63 - 168) = 0x1ffff;
                *(uint32_u *)((void *)v63 - 136) = 0xfffcffff;
                *(v256_u *)((void *)v63 - 100) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v63 - 132) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v63 - 76) = v256(0, 0, 0, 0);
                *(uint32_u *)((void *)v63 - 44) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                *(uint16_u *)((void *)v63 - 40) = 0;
                *(uint8_t *)((void *)v63 - 38) = 0;
                *(uint64_u *)((void *)v63 - 32) = 0;
                *(uint32_u *)((void *)v63 - 24) = 23;
                *(uint128_u *)((void *)v63 - 20) = 0;
                *(uint32_u *)((void *)v63 - 4) = 0x1ffff;
                sub_14037d510(v63);
                v63->f0xc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                v63->f0x10_64 = 0;
                v63->f0x20_8 = v63->f0x20_8 & 0xf8;
                v63->f0x28_32 = 0;
                v63->f0x2c_16 = 0;
            }
            v63 = (void *)v63 + 224;
            v64 = v64 - 224;
        } while (v64 != 0);
        if (v58 != NULL) {
            sub_144d9c130(v58);
        }
        a1->f0x12_16 = v61;
        a1->f0x8_64 = (uint64_t)v60;
        v59 = a1->f0x10_16;
    }
    a1->f0x10_16 = v59 + 1;
    v65 = (void *)v60 + (uint64_t)(uint16_t)v59 * 224;
    *(uint32_u *)v65 = a2;
    memcpy(v65 + 16, a3, 208);
    if (a1->f0x0_8 != 0) {
        return;
    }
    v66 = a1->f0x10_16;
    if (v66 != 0) {
        v67 = (struct s_142ddaa40_32 *)a1->f0x8_64;
        sub_142ddafc0(v67, (void *)v67 + (uint64_t)v66 * 224, v66);
    }
    a1->f0x0_8 = 1;
    return;
}

void sub_142ddafc0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v15, v24, v29, v31;
    void *v2, *v3, *v4, *v5, *v11, *v18, *v19, *v20, *v21, *v33, *v34, *v35, *v36, *v37, *v39, *v40, *v41;
    int64_t v8, v9, v10, v13, v14, v16, v17, v23, v25, v26, v27, v28, v30, v32;
    uint32_t v12, v22, v38;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[16];

    local_148 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 7391) {
        if ((int64_t)a3 >= 1) {
            v2 = (void *)local_148;
            do {
                v3 = (void *)local_148;
                sub_142ddb430(local_120, a1, v3);
                v4 = *(ptr_u *)local_120;
                v5 = *(ptr_u *)&local_120[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v4 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v5)) {
                    sub_142ddafc0(v5, v3, a3);
                    local_148 = (uint64_t)v4;
                    v2 = v4;
                } else {
                    sub_142ddafc0(a1, v4, a3);
                    v2 = v3;
                    a1 = v5;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 7392) goto L_b1;
            } while (a3 != 0);
        }
        v6 = (v1 >> 5) * 0x6db6db6db6db6db7;
        v7 = v6 - 1;
        local_130 = v7;
        v8 = v7 >> 1;
        local_138 = v7 * 224 + (uint64_t)a1;
        local_140 = v8 * 224 + (uint64_t)a1;
        v9 = v6 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = a1 + v10 * 224;
            v12 = *(uint32_u *)v11;
            memcpy(local_120, v11 + 4, 220);
            if (v9 > v8) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)(a1 + v16 * 224) >= *(uint32_u *)(a1 + v13 * 224)) {
                        v13 = v16;
                    }
                    memcpy(a1 + v14 * 224, a1 + v13 * 224, 224);
                    v14 = v13;
                } while (v14 < v8);
            }
            local_128 = v10;
            if (((uint8_t)v6 & 1) == 0 && v13 == v8) {
                memcpy(local_140, local_138, 224);
                v13 = local_130;
            }
            if (v13 >= v9) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = a1 + v17 * 224;
                    if (*(uint32_u *)v18 >= v12) break;
                    memcpy(a1 + v13 * 224, v18, 224);
                    if (v17 < v9) {
                        v13 = v17;
                        break;
                    }
                    v13 = v17;
                }
            }
            v19 = a1 + v13 * 224;
            *(uint32_u *)v19 = v12;
            memcpy(v19 + 4, local_120, 220);
            if (v9 > 1) {
                v9 = local_128;
            } else {
                break;
            }
        }
        v20 = (void *)local_148;
        if ((int64_t)((uint64_t)v20 - (uint64_t)a1) < 225) {
            return;
        }
        for (;;) {
            v21 = v20 - 224;
            v22 = *(uint32_u *)v21;
            memcpy(local_120, v20 - 220, 220);
            memcpy(v21, a1, 224);
            v23 = (uint64_t)v21 - (uint64_t)a1;
            v24 = (v23 >> 5) * 7905747460161236407;
            v25 = v24 - 1;
            v26 = v25 >> 1;
            if (v26 < 1) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v30 = v29 + 2;
                    v27 = v29 + 1;
                    if (*(uint32_u *)(a1 + v30 * 224) >= *(uint32_u *)(a1 + v27 * 224)) {
                        v27 = v30;
                    }
                    memcpy(a1 + v28 * 224, a1 + v27 * 224, 224);
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 1) == 0 && v27 == v26) {
                memcpy(a1 + v26 * 224, a1 + v25 * 224, 224);
                v27 = v25;
            }
            if (v27 < 1) goto continue_b46;
            for (;;) {
                v31 = v27 - 1;
                v32 = v31 >> 1;
                v33 = a1 + v32 * 224;
                if (*(uint32_u *)v33 >= v22) break;
                memcpy(a1 + v27 * 224, v33, 224);
                if (v31 <= 1) {
                    v27 = 0;
                    break;
                }
                v27 = v32;
            }
        continue_b46:
            v34 = a1 + v27 * 224;
            *(uint32_u *)v34 = v22;
            memcpy(v34 + 4, local_120, 220);
            if (v23 <= 224) {
                return;
            }
            v20 = v21;
        }
    }
L_b1:
    v35 = (void *)local_148;
    v36 = a1 + 224;
    if (((v36 == v35) | (a1 == v35)) != 0) {
        return;
    }
    v37 = a1;
    do {
        v38 = *(uint32_u *)(v37 + 224);
        memcpy(local_120, v36 + 4, 220);
        if (v38 >= *(uint32_u *)a1) {
            if (v38 >= *(uint32_u *)(v36 - 224)) {
                v39 = v36;
            } else {
                v40 = v36;
                for (;;) {
                    v39 = v40 - 224;
                    memcpy(v40, v39, 224);
                    if (v38 < *(uint32_u *)(v40 - 448)) {
                        v40 = v39;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v36, v37 + 448);
            v39 = a1;
        }
        *(uint32_u *)v39 = v38;
        memcpy(v39 + 4, local_120, 220);
        v41 = v36 + 224;
        v37 = v36;
        v36 = v41;
    } while (v36 != v35);
    return;
}

void sub_142ddb430(uint64_t a1, void *a2, void *a3)
{
    void *v1, *v4, *v8, *v11, *v12, *v15, *v16, *v17, *v18, *v21, *v23, *v25, *v29, *v30, *v32, *v34,
        *v35, *v36, *v39, *v42, *v44;
    uint64_t v2, v3, v7, v9, v10, v19, v31, v33;
    uint32_t v5, v6, v13, v14, v20, v22, v24, v26, v27, v28, v37, v38, v40, v41;
    struct s_142ddb430_32 *v43;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[232];

    v1 = a3 - 224;
    local_130 = a1;
    local_138 = (uint64_t)a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5) * 7905747460161236407) >> 1) * 224;
    v4 = a2 + v3;
    if ((int64_t)v2 < 8961) {
        v5 = *(uint32_u *)v4;
        if (v5 >= *(uint32_u *)a2) {
            v6 = v5;
        } else {
            memcpy(local_128, v4, 224);
            memcpy(v4, a2, 224);
            memcpy(a2, local_128, 224);
            v6 = *(uint32_u *)v4;
        }
        if (*(uint32_u *)v1 < v6) {
            memcpy(local_128, v1, 224);
            memcpy(v1, v4, 224);
            memcpy(v4, local_128, 224);
            if (*(uint32_u *)v4 < *(uint32_u *)a2) {
                memcpy(local_128, v4, 224);
                memcpy(v4, a2, 224);
                v7 = (uint64_t)local_128;
                v8 = a2;
                memcpy(v8, v7, 224);
            }
        }
    } else {
        v9 = ((v2 >> 5) * 0x6db6db6db6db6db7 + 1) >> 3;
        v10 = v9 * 224;
        v11 = a2 + v10;
        v12 = a2 + v9 * 448;
        local_140 = (uint64_t)v11;
        v13 = *(uint32_u *)v11;
        if (v13 >= *(uint32_u *)a2) {
            v14 = v13;
        } else {
            v15 = (void *)local_140;
            memcpy(local_128, v15, 224);
            memcpy(v15, a2, 224);
            memcpy(a2, local_128, 224);
            v14 = *(uint32_u *)v15;
        }
        if (*(uint32_u *)v12 < v14) {
            memcpy(local_128, v12, 224);
            v16 = (void *)local_140;
            memcpy(v12, v16, 224);
            memcpy(v16, local_128, 224);
            if (*(uint32_u *)v16 < *(uint32_u *)a2) {
                v17 = (void *)local_140;
                memcpy(local_128, v17, 224);
                memcpy(v17, a2, 224);
                memcpy(a2, local_128, 224);
            }
        }
        v18 = v4 + v10;
        v19 = v9 * 0xffffffffffffff20;
        v20 = *(uint32_u *)v4;
        v21 = v4 + v19;
        if (v20 >= *(uint32_u *)v21) {
            v22 = v20;
        } else {
            memcpy(local_128, v4, 224);
            memcpy(v4, v21, 224);
            memcpy(v21, local_128, 224);
            v22 = *(uint32_u *)v4;
        }
        if (*(uint32_u *)v18 < v22) {
            memcpy(local_128, v18, 224);
            memcpy(v18, v4, 224);
            memcpy(v4, local_128, 224);
            if (*(uint32_u *)v4 < *(uint32_u *)v21) {
                memcpy(local_128, v4, 224);
                memcpy(v4, v21, 224);
                memcpy(v21, local_128, 224);
            }
        }
        v23 = v1 + v19;
        v24 = *(uint32_u *)v23;
        v25 = v1 + v9 * 0xfffffffffffffe40;
        if (v24 >= *(uint32_u *)v25) {
            v26 = v24;
        } else {
            memcpy(local_128, v23, 224);
            memcpy(v23, v25, 224);
            memcpy(v25, local_128, 224);
            v26 = *(uint32_u *)v23;
        }
        if (*(uint32_u *)v1 < v26) {
            memcpy(local_128, v1, 224);
            memcpy(v1, v23, 224);
            memcpy(v23, local_128, 224);
            if (*(uint32_u *)v23 < *(uint32_u *)v25) {
                memcpy(local_128, v23, 224);
                memcpy(v23, v25, 224);
                memcpy(v25, local_128, 224);
            }
        }
        v27 = *(uint32_u *)v4;
        if (v27 >= *(uint32_u *)local_140) {
            v28 = v27;
        } else {
            memcpy(local_128, v4, 224);
            v29 = (void *)local_140;
            memcpy(v4, v29, 224);
            memcpy(v29, local_128, 224);
            v28 = *(uint32_u *)v4;
        }
        if (*(uint32_u *)v23 < v28) {
            memcpy(local_128, v23, 224);
            memcpy(v23, v4, 224);
            memcpy(v4, local_128, 224);
            if (*(uint32_u *)v4 < *(uint32_u *)local_140) {
                memcpy(local_128, v4, 224);
                v30 = (void *)local_140;
                memcpy(v4, v30, 224);
                v31 = (uint64_t)local_128;
                memcpy(v30, v31, 224);
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        v32 = v4 - 224;
        if (*(uint32_u *)v4 != *(uint32_u *)v32) break;
        v4 = v32;
    }
    v33 = local_138;
    v34 = a2 + 224 + v3;
    while ((uint64_t)v34 < v33) {
        if (*(uint32_u *)v4 != *(uint32_u *)v34) break;
        v34 = v34 + 224;
    }
    v35 = v34;
    v36 = v4;
    for (;;) {
        if ((uint64_t)v34 < v33) {
            v37 = *(uint32_u *)v4;
            v38 = *(uint32_u *)v34;
            if (v37 >= v38) {
                if (v37 > v38) goto L_142ddb971;
                if (v34 != v35) {
                    memcpy(local_128, v35, 224);
                    memcpy(v35, v34, 224);
                    memcpy(v34, local_128, 224);
                }
                v35 = v35 + 224;
            }
            v34 = v34 + 224;
            continue;
        }
    L_142ddb971:
        if ((uint64_t)v36 <= (uint64_t)a2) {
            v39 = v36;
        } else {
            do {
                v40 = *(uint32_u *)v4;
                v39 = v36 - 224;
                v41 = *(uint32_u *)v39;
                if (v41 >= v40) {
                    if (v41 > v40) {
                        v39 = v36;
                        goto L_b51;
                    }
                    v42 = v4 - 224;
                    if (v36 == v4) {
                        v4 = v42;
                    } else {
                        memcpy(local_128, v42, 224);
                        memcpy(v42, v39, 224);
                        memcpy(v39, local_128, 224);
                        v4 = v42;
                    }
                }
                v36 = v39;
            } while ((uint64_t)v36 > (uint64_t)a2);
        }
    L_b51:
        if ((uint64_t)v34 == local_138 && v39 == a2) {
            v43 = (struct s_142ddb430_32 *)local_130;
            v43->f0x0_64 = (uint64_t)v4;
            v43->f0x8_64 = (uint64_t)v35;
            return;
        }
        if (v39 == a2) {
            if (v35 != v34) {
                memcpy(local_128, v4, 224);
                memcpy(v4, v35, 224);
                memcpy(v35, local_128, 224);
            }
            memcpy(local_128, v4, 224);
            memcpy(v4, v34, 224);
            memcpy(v34, local_128, 224);
            v34 = v34 + 224;
            v33 = local_138;
            v4 = v4 + 224;
            v35 = v35 + 224;
            v36 = a2;
        } else {
            v36 = v39 - 224;
            if ((uint64_t)v34 == local_138) {
                v44 = v4 - 224;
                if (v39 != v4) {
                    memcpy(local_128, v36, 224);
                    memcpy(v36, v44, 224);
                    memcpy(v44, local_128, 224);
                }
                v35 = v35 - 224;
                memcpy(local_128, v44, 224);
                memcpy(v44, v35, 224);
                memcpy(v35, local_128, 224);
                v33 = local_138;
                v4 = v44;
            } else {
                memcpy(local_128, v34, 224);
                memcpy(v34, v36, 224);
                memcpy(v36, local_128, 224);
                v34 = v34 + 224;
                v33 = local_138;
            }
        }
    }
}
