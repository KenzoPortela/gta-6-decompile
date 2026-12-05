#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145373030.h"
#include "unsorted/1400b24c0.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/1406b0d60.h"
#include "unsorted/140771e10.h"
#include "unsorted/1431a6b60.h"
#include "unsorted/144d9a260.h"

void sub_145373030(struct s_145373030_0 *a1, struct s_145373030_1 *a2)
{
    uint32_t v1, v4, v6, v7, v12, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v29, v33, v34,
        v35, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v50, v64, v66, v70;
    struct s_145373030_32 *v2;
    uint8_t v3, v31;
    uint64_t v5, v10, v28, v32, v49, v51, v52, v53, v54, v55, v56, v57, v59, v61, v63, v67, v71, v72;
    struct s_1453735a0_1 *v8, *v9;
    void *v11, *v13, *v19, *v30, *v36, *v45, *v58, *v60, *v62, *v65, *v68;
    uint128_t v16, v20, v37, v69;

    v1 = a1->f0x4_32;
    v2 = (struct s_145373030_32 *)sub_1453735a0(v1, a1->f0x8_64, a2);
    if (v2 != NULL) {
        v3 = v2->f0x4_8;
        if ((v3 & 4) == 0) {
            if ((v3 & 1) != 0) {
                v2->f0x4_8 = (v3 & 0xfa) | (a2->f0x4_8 & 1);
            }
        } else {
            v2->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)v2 = *(uint128_u *)a2;
        }
    } else {
        v4 = a1->f0x0_32;
        if (v1 == v4) {
            sub_140771e10(a1);
            v5 = a1->f0x4_32;
            v6 = a1->f0x0_32;
        } else {
            v5 = v1;
            v6 = v4;
        }
        if ((uint32_t)v5 == v6) {
            v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            if (v7 < 91) {
                v8 = (void *)a1 + 16;
            } else {
                v8 = (struct s_1453735a0_1 *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
                v6 = a1->f0x4_32;
            }
            v9 = (struct s_1453735a0_1 *)a1->f0x8_64;
            if (v6 != 0) {
                v10 = v6;
                memcpy(v8, v9, (v10 << 3) + (v10 << 4));
                v9 = (struct s_1453735a0_1 *)a1->f0x8_64;
            }
            if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) == 0) {
                sub_144d9c130(v9);
            }
            a1->f0x8_64 = (uint64_t)v8;
            a1->f0x0_32 = v7;
            v5 = a1->f0x4_32;
        } else {
            v8 = (struct s_1453735a0_1 *)a1->f0x8_64;
        }
        a1->f0x4_32 = v5 + 1;
        v11 = (void *)v8 + (uint64_t)(uint32_t)v5 * 24;
        *(uint64_u *)(v11 + 16) = a2->f0x10_64;
        *(uint128_u *)v11 = *(uint128_u *)a2;
        v12 = a1->f0x880_32;
        if (v12 == 0) {
            v13 = (void *)a1->f0x890_64;
            v14 = v12 << 4;
        } else {
            v15 = a2->f0x0_32;
            v13 = (void *)a1->f0x890_64;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & (v12 - 1);
                v19 = v13 + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v15) goto continue_14537310b;
                        v24 = v23 | (v18 << 4);
                        if (v24 == -1) {
                            v14 = v12 << 4;
                            goto L_b12;
                        }
                        v25 = v12 << 4;
                        if (v24 == v25) {
                            v14 = v24;
                            goto L_b12;
                        }
                        v14 = v24;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) goto L_b12;
                            v26 = v14 + 1;
                            if (v25 == v26) {
                                v14 = v25;
                                goto L_b12;
                            }
                            v14 = v26;
                        }
                    continue_14537310b:
                        v27 = (v22 - 1) & v22;
                        v22 = v27;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
            v14 = v12 << 4;
        }
    L_b12:
        v28 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
        if (v28 == (uint64_t)(v12 << 4) * 9) {
            v29 = a2->f0x0_32;
            v30 = (void *)a1 + 2208;
            v31 = (uint8_t)v29 & 0x7f;
            v32 = v12;
            for (;;) {
                if ((uint32_t)v32 == 0) {
                    v33 = 0;
                } else {
                    v34 = v32 - 1;
                    v35 = v34 & (v29 >> 7);
                    for (;;) {
                        v36 = v13 + (uint64_t)v35 * 144;
                        v37 = *(uint128_t *)v36;
                        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v38 != 0) {
                            v39 = (uint16_t)v38;
                            do {
                                if (*(uint32_u *)(v36 + ((uint64_t)ctz32(v39) << 3) + 16) == v29) {
                                    sub_1406b0d60(a1, a2->f0x0_32, 1); return;
                                }
                                v40 = (v39 - 1) & v39;
                                v39 = v40;
                            } while (v39 != 0);
                        }
                        v41 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                        if (v41 != 0) break;
                        v35 = (v35 + 1) & v34;
                    }
                    v42 = a1->f0x884_32;
                    if (v42 != (uint32_t)v32 * 1392 / 100) {
                        v43 = ctz32(v41);
                        v44 = (v35 << 4) | v43;
                        *(uint8_t *)(v36 + v43) = v31;
                        a1->f0x884_32 = a1->f0x884_32 + 1;
                        v45 = (void *)a1->f0x890_64;
                        v46 = a1->f0x880_32 << 4;
                        if (v44 != v46) {
                            v47 = v44;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v47 >> 4) * 144 + (v47 & 0xf)))) break;
                                v48 = v47 + 1;
                                if (v46 == v48) {
                                    v47 = v46;
                                    break;
                                }
                                v47 = v48;
                            }
                        } else {
                            v47 = v44;
                        }
                        v49 = (uint64_t)v45 + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3);
                        *(uint32_u *)(v49 + 16) = v29;
                        *(uint8_t *)(v49 + 20) = 1;
                        break;
                    }
                    v33 = v42;
                }
                v50 = v33 << 1;
                v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
                v52 = (v51 >> 1) | v51;
                v53 = (v52 >> 2) | v52;
                v54 = (v53 >> 4) | v53;
                v55 = (v54 >> 8) | v54;
                v56 = (v55 >> 16) | v55;
                v57 = v56 + 1;
                if (v56 < 143) {
                    v58 = v30;
                } else {
                    v58 = (void *)sub_144d9c140(16, (v57 & 0xfffffffffffffff0) * 9);
                }
                a1->f0x890_64 = (uint64_t)v58;
                a1->f0x880_32 = (uint32_t)(v57 >> 4);
                v59 = 0;
                do {
                    *(uint64_u *)(v58 + v59) = 0x8080808080808080;
                    *(uint64_u *)(v58 + v59 + 8) = 0x8080808080808080;
                    v59 = v59 + 144;
                } while ((v57 & 0xfffffffffffffff0) * 9 != v59);
                if ((uint32_t)v32 != 0) {
                    v60 = v13;
                    do {
                        v61 = 0;
                        do {
                            v62 = v60 + v61;
                            if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b33;
                            v63 = (uint64_t)v60 + (v61 << 3) + 16;
                            v64 = *(uint32_u *)v63;
                            v65 = (void *)a1->f0x890_64;
                            v66 = a1->f0x880_32 - 1;
                            v67 = (v64 >> 7) & v66;
                            for (;;) {
                                v68 = v65 + v67 * 144;
                                v69 = *(uint128_t *)v68;
                                v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                if (v70 != 0) break;
                                v67 = ((uint32_t)v67 + 1) & v66;
                            }
                            v71 = ctz32(v70);
                            *(uint8_t *)(v68 + v71) = (uint8_t)v64 & 0x7f;
                            *(uint64_u *)(v68 + (v71 << 3) + 16) = *(uint64_u *)v63;
                            *(uint8_t *)v62 = 128;
                        continue_b33:
                            v61 = v61 + 1;
                        } while (v61 != 16);
                        v60 = v60 + 144;
                    } while ((uint64_t)v60 != (uint64_t)(uint32_t)v32 * 144 + (uint64_t)v13);
                }
                if (((v13 == NULL) | (v30 == v13)) == 0) {
                    sub_144d9c130(v13);
                }
                v32 = a1->f0x880_32;
                v13 = (void *)a1->f0x890_64;
            }
            sub_1406b0d60(a1, a2->f0x0_32, 1); return;
        }
        v72 = (uint64_t)v13 + (v28 + 16) + 4;
        *(uint8_t *)v72 = *(uint8_t *)v72 + 1;
    }
    return;
}

void *sub_1453735a0(uint32_t a1, struct s_1453735a0_1 *a2, struct s_1453735a0_2 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = a3->f0x0_32;
    v3 = (v1 << 3) + (v1 << 4);
    do {
        if (a2->f0x0_32 == v2 && a2->f0x8_64 == a3->f0x8_64 && a2->f0x10_64 == a3->f0x10_64) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 24;
        v3 = v3 - 24;
    } while (v3 != 0);
    a2 = NULL;
    return (void *)a2;
}
