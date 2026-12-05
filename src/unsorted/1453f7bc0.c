#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f7bc0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14084b9a0.h"
#include "unsorted/14084bc00.h"
#include "unsorted/144d9a260.h"

void sub_1453f7bc0(struct s_1453f7bc0_0 *a1)
{
    uint32_t v1, v2, v14, v16, v23, v24, v28, v29, v30, v32, v33, v34, v38, v40, v41, v46, v49, v51, v52,
        v53, v57, v58;
    void *v3, *v4, *v17, *v18, *v20, *v21, *v26, *v31, *v37, *v44, *v50, *v59, *v60, *v63, *v64, *v68;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v19, v22, v25, v35, v39, v42, v45, v47, v48,
        v54, v55, v56, v61, v62, v65, v66, v67;
    uint128_t v27;
    struct s_1453f7bc0_32 *v36;
    struct s_1453f7bc0_33 *v43;
    uint8_t local_298[24];
    uint8_t local_278[288];

    *(ptr_u *)&local_298[16] = local_278;
    *(uint64_u *)local_298 = 2;
    *(uint64_u *)local_278 = 0x8080808080808080;
    *(uint64_u *)&local_278[8] = 0x8080808080808080;
    *(uint64_u *)&local_278[272] = 0x8080808080808080;
    *(uint64_u *)&local_278[280] = 0x8080808080808080;
    v1 = a1->f0x4d0_32;
    v2 = a1->f0x4d4_32;
    if ((((v1 & 0xfffffff) == 2) & (v2 != 0)) != 1) {
        *(uint32_u *)local_298 = v1;
        *(uint32_u *)&local_298[4] = v2;
        a1->f0x4d4_32 = 0;
        v3 = (void *)a1 + 1264;
        v4 = (void *)a1->f0x4e0_64;
        if (v3 == v4) {
            v3 = v4;
        } else {
            *(ptr_u *)&local_298[16] = v4;
            a1->f0x4e0_64 = (uint64_t)v3;
        }
        a1->f0x4d0_32 = 2;
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)(v3 + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 272) = 0x8080808080808080;
        *(uint64_u *)(v3 + 280) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v5 = 2;
            v6 = (uint64_t)local_278;
        } else {
            v7 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 47) {
                v5 = 2;
                v6 = (uint64_t)local_278;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v6 = sub_144d9c140(16, (uint64_t)v14 * 272);
                if (v6 == 0) {
                    v6 = (uint64_t)local_278;
                }
                *(uint64_u *)&local_298[16] = v6;
                *(uint32_u *)local_298 = v14;
                v5 = v14;
            }
        }
        v15 = 0;
        do {
            *(uint64_u *)(v6 + v15) = 0x8080808080808080;
            *(uint64_u *)((void *)(v6 + v15) + 8) = 0x8080808080808080;
            v15 = v15 + 272;
        } while (v5 * 272 != v15);
        v16 = a1->f0x4d0_32;
        if (v16 != 0) {
            v17 = (void *)a1->f0x4e0_64;
            v18 = v17;
            do {
                v19 = 0;
                do {
                    v20 = v18 + v19;
                    if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b11;
                    v21 = *(ptr_u *)&local_298[16];
                    v22 = (uint64_t)v18 + 16 + (v19 << 4);
                    v23 = *(uint32_u *)v22;
                    v24 = *(uint32_u *)local_298 - 1;
                    v25 = (v23 >> 7) & v24;
                    for (;;) {
                        v26 = v21 + v25 * 272;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v24;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(v26 + v29) = (uint8_t)v23 & 0x7f;
                    *(uint128_u *)(v26 + (v29 << 4) + 16) = *(uint128_u *)v22;
                    *(uint8_t *)v20 = 128;
                continue_b11:
                    v19 = v19 + 1;
                } while (v19 != 16);
                v18 = v18 + 272;
            } while ((uint64_t)v18 != (uint64_t)v16 * 272 + (uint64_t)v17);
        }
        *(uint32_u *)&local_298[4] = a1->f0x4d4_32;
        a1->f0x4d4_32 = 0;
    }
    v30 = *(uint32_u *)local_298;
    v31 = *(ptr_u *)&local_298[16];
    v32 = v30 << 4;
    if (a1->f0x720_8 != 1) {
        if (v32 == 0) {
            v33 = 0;
        } else {
            v33 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                v34 = v33 + 1;
                if (v32 == v34) {
                    v33 = v32;
                    break;
                }
                v33 = v34;
            }
        }
        v35 = (uint64_t)(v33 >> 4) * 272 + (uint8_t)(v33 << 4);
        if (v35 != (uint64_t)(v30 & 0xfffffff) * 272) {
            v36 = v31 + (v35 + 16);
            for (;;) {
                v37 = (void *)v36->f0x8_64;
                if (v37 != NULL) {
                    VCALL(v37, 62)(v37, a1, v35);
                    VCALL(v37, 0)(v37, 1);
                }
                if (v33 != v32) {
                    v38 = v33 + 1;
                    for (;;) {
                        if (v38 >= v32) {
                            if (v38 == v32) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) goto L_b39;
                        v38 = v38 + 1;
                    }
                    v38 = v32;
                } else {
                    v38 = v32;
                }
            L_b39:
                v35 = (v38 & 0xf) << 4;
                v39 = v35 + ((uint64_t)(v38 >> 4) * 272 + (uint64_t)v31);
                if (v39 == (uint64_t)(*(uint32_u *)local_298 & 0xfffffff) * 272 + *(uint64_u *)&local_298[16]) break;
                v36 = (struct s_1453f7bc0_32 *)(v39 + 16);
                v33 = v38;
            }
        }
    } else {
        if (v32 == 0) {
            v40 = 0;
        } else {
            v40 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) break;
                v41 = v40 + 1;
                if (v32 == v41) {
                    v40 = v32;
                    break;
                }
                v40 = v41;
            }
        }
        v42 = (uint64_t)(v40 >> 4) * 272 + (uint8_t)(v40 << 4);
        if (v42 != (uint64_t)(v30 & 0xfffffff) * 272) {
            v43 = v31 + (v42 + 16);
            do {
                v44 = (void *)v43->f0x8_64;
                if (v44 != NULL) {
                    VCALL(v44, 62)(v44, a1, v42);
                    v45 = a1->f0x710_64;
                    VCALL(v44, 0)(v44, (v45 + a1->f0x718_64 <= (uint64_t)v44) | (v45 > (uint64_t)v44));
                }
                if (v40 == v32) {
                    v46 = v32;
                    goto continue_b60;
                }
                v46 = v40 + 1;
                for (;;) {
                    if (v46 >= v32) {
                        if (v46 == v32) {
                            v46 = v32;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) break;
                    v46 = v46 + 1;
                }
            continue_b60:
                v42 = (v46 & 0xf) << 4;
                v47 = v42 + ((uint64_t)(v46 >> 4) * 272 + (uint64_t)v31);
                v43 = (struct s_1453f7bc0_33 *)(v47 + 16);
                v40 = v46;
            } while (v47 != (uint64_t)(*(uint32_u *)local_298 & 0xfffffff) * 272 + *(uint64_u *)&local_298[16]);
        }
        v48 = a1->f0x710_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    v49 = a1->f0x998_32;
    v50 = (void *)a1->f0x9a0_64;
    v51 = v49 << 4;
    if (v51 == 0) {
        v52 = 0;
    } else {
        v52 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v52 >> 4) * 5520 + (v52 & 0xf)))) break;
            v53 = v52 + 1;
            if (v51 == v53) {
                v52 = v51;
                break;
            }
            v52 = v53;
        }
    }
    v54 = (uint64_t)(v49 & 0xfffffff) * 5520;
    v55 = (uint64_t)(v52 >> 4) * 5520 + (v52 & 0xf) * 344;
    if (v55 != v54) {
        v56 = v55 + 16;
        do {
            sub_14084bc00(a1, v50 + 8 + v56);
            if (v52 == v51) {
                v57 = v51;
                goto continue_b95;
            }
            v57 = v52 + 1;
            for (;;) {
                if (v57 >= v51) {
                    if (v57 == v51) {
                        v57 = v51;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v57 >> 4) * 5520 + (v57 & 0xf)))) break;
                v57 = v57 + 1;
            }
        continue_b95:
            v56 = (uint64_t)(v57 >> 4) * 5520 + (v57 & 0xf) * 344 + 16;
            v52 = v57;
        } while (v56 != v54 + 16);
        v58 = a1->f0x998_32;
        v50 = (void *)a1->f0x9a0_64;
    } else {
        v58 = v49;
    }
    if (v58 != 0) {
        v59 = v50;
        v60 = v50;
        do {
            v61 = 0;
            v62 = 0;
            do {
                v63 = v59 + v61;
                if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b75;
                *(uint8_t *)v63 = 128;
                v64 = v59 + v62;
                v65 = *(uint64_u *)(v64 + 344);
                if (v65 != 0) {
                    ((fn_t)v65)(((uint64_t)v60 + v62 + 263) & 0xfffffffffffffff0);
                }
                v66 = *(uint64_u *)(v64 + 240);
                if (v66 != 0) {
                    ((fn_t)v66)(((uint64_t)v60 + v62 + 159) & 0xfffffffffffffff0);
                }
                v67 = *(uint64_u *)(v64 + 136);
                if (v67 != 0) {
                    ((fn_t)v67)(((uint64_t)v60 + v62 + 55) & 0xfffffffffffffff0);
                }
            continue_b75:
                v61 = v61 + 1;
                v62 = v62 + 344;
            } while (v62 != 5504);
            v59 = v59 + 5520;
            v60 = v60 + 5520;
        } while ((uint64_t)v59 != (uint64_t)v58 * 5520 + (uint64_t)v50);
    }
    a1->f0x99c_32 = 0;
    sub_14084b9a0(local_298);
    v68 = *(ptr_u *)&local_298[16];
    if (((v68 == NULL) | ((void *)local_278 == v68)) == 0) {
        sub_144d9c130(v68);
    }
    return;
}
