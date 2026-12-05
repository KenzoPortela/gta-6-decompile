#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423fe810.h"
#include "unsorted/14018ad80.h"
#include "unsorted/1410f2c50.h"
#include "unsorted/142236690.h"
#include "unsorted/1423fe7c0.h"
#include "unsorted/1428cd220.h"
#include "unsorted/1443b0230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144fc2180.h"

int8_t class_1461ddcb0::vf1(void *a2)
{
    uint64_t v1, v2, v34, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v58, v65, v69;
    uint32_t v3, v4, v5, v6, v7, v8, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v29,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v41, v42, v43, v45, v59, v60, v61, v62, v63, v68;
    uint8_t v9;
    uint128_t v10, v15, v28, v67;
    void *v11, *v14, *v22, *v27, *v40, *v55, *v57, *v64, *v66, *v70, *v71;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[256];
    uint8_t local_168[256];

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return 1;
    }
    sub_1423ff050(a2, local_168, 256);
    v1 = strlen(local_168);
    if (v1 >= 5) {
        v2 = v1 + (uint64_t)local_168 - 4;
        if ((uint32_t)_stricmp(((void *)(v2)), ((void *)(".rpf"))) == 0) {
            *(uint8_t *)v2 = 0;
            v3 = (uint32_t)sub_144fc21d0(local_168, 0);
            v4 = this->f0x8_32;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = v7 >> 7;
            v9 = (uint8_t)v7 & 0x7f;
            local_270 = v8;
            local_274 = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
            if (v4 == 0) {
                v10 = v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v11 = (void *)this->f0x10_64;
                v10 = v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v12 = v8;
                for (;;) {
                    v13 = v12 & (v4 - 1);
                    v14 = ((char *)(v11)) + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v10));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 24) == v3) {
                                if ((v18 | (v13 << 4)) == -1) goto break_b15;
                                return 1;
                            }
                            v19 = (v17 - 1) & v17;
                            v17 = v19;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b15:
            sub_1410f2d90(((struct s_140fc20d0_0 *)(local_268)), a2, ((uint64_t)(local_168)), 0);
            local_26c = v3;
            v20 = v3;
            for (;;) {
                v21 = this->f0x8_32;
                v22 = (void *)this->f0x10_64;
                if (v21 == 0) {
                    v23 = 0;
                    v24 = 0;
                } else {
                    v25 = local_270;
                    for (;;) {
                        v26 = v25 & (v21 - 1);
                        v27 = ((char *)(v22)) + (uint64_t)v26 * 400;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v10));
                        if (v29 != 0) {
                            v30 = (uint16_t)v29;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint32_u *)(((char *)(v27)) + 16 + (uint64_t)v31 * 24) != v20) goto continue_1423fea29;
                                v32 = v21 << 4;
                                v33 = v31 | (v26 << 4);
                                if (v33 == v32) {
                                    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_268)));
                                    return 1;
                                }
                                v34 = v33;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)((uint32_t)v34 >> 4) * 400 + ((uint32_t)v34 & 0xf)))) {
                                        sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_268)));
                                        return 1;
                                    }
                                    if (v32 - 1 != (uint32_t)v34) {
                                        v34 = (uint32_t)(v34 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_268)));
                                return 1;
                            continue_1423fea29:
                                v35 = (v30 - 1) & v30;
                                v30 = v35;
                            } while (v30 != 0);
                        }
                        v36 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v36 != 0) break;
                        v25 = v26 + 1;
                    }
                    v37 = this->f0xc_32;
                    if (v37 != v21 * 1392 / 100) {
                        v38 = ctz32(v36);
                        v39 = (v26 << 4) | v38;
                        *(uint8_t *)(((char *)(v27)) + v38) = local_274;
                        this->f0xc_32 = this->f0xc_32 + 1;
                        v40 = (void *)this->f0x10_64;
                        v41 = this->f0x8_32 << 4;
                        if (v39 == v41) {
                            v42 = v39;
                        } else {
                            v42 = v39;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) break;
                                v43 = v42 + 1;
                                if (v41 == v43) {
                                    v42 = v41;
                                    break;
                                }
                                v42 = v43;
                            }
                        }
                        v44 = (uint64_t)v40 + (uint64_t)(v42 >> 4) * 400 + (uint64_t)(v42 & 0xf) * 24;
                        *(uint32_u *)(v44 + 16) = v20;
                        sub_1410f2c90(((void *)(v44 + 24)), local_268);
                        break;
                    }
                    v23 = v37;
                    v24 = v21;
                }
                v45 = v23 << 1;
                v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
                v47 = (v46 >> 1) | v46;
                v48 = (v47 >> 2) | v47;
                v49 = (v48 >> 4) | v48;
                v50 = (v49 >> 8) | v49;
                v51 = ((v50 >> 16) | v50) + 1;
                v52 = (v51 >> 4) * 400;
                v53 = sub_144d9c140(16, v52);
                this->f0x10_64 = v53;
                this->f0x8_32 = (uint32_t)(v51 >> 4);
                v54 = 0;
                do {
                    *(uint64_u *)(v53 + v54) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v53 + v54))) + 8) = 0x8080808080808080;
                    v54 = v54 + 400;
                } while (v52 != v54);
                if (v24 != 0) {
                    v55 = v22;
                    do {
                        v56 = 0;
                        do {
                            v57 = ((char *)(v55)) + v56;
                            if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b35;
                            v58 = (uint64_t)v55 + 16 + v56 * 24;
                            v59 = *(uint32_u *)v58;
                            v60 = this->f0x8_32 - 1;
                            v61 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
                            v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                            v63 = (v62 >> 16) ^ v62;
                            v64 = (void *)this->f0x10_64;
                            v65 = (v63 >> 7) & v60;
                            for (;;) {
                                v66 = ((char *)(v64)) + v65 * 400;
                                v67 = *(uint128_t *)v66;
                                v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                if (v68 != 0) break;
                                v65 = ((uint32_t)v65 + 1) & v60;
                            }
                            v69 = ctz32(v68);
                            *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v63 & 0x7f;
                            v70 = (void *)(v58 + 8);
                            v71 = ((char *)(v66)) + v69 * 24;
                            *(uint32_u *)(((char *)(v71)) + 16) = *(uint32_u *)v58;
                            sub_1410f2c90(((char *)(v71)) + 24, v70);
                            *(uint8_t *)v57 = 128;
                            sub_1410f2cb0(((struct s_140fc20d0_0 *)(v70)));
                        continue_b35:
                            v56 = v56 + 1;
                        } while (v56 != 16);
                        v55 = ((char *)(v55)) + 400;
                    } while ((uint64_t)v55 != (uint64_t)v24 * 400 + (uint64_t)v22);
                }
                v20 = local_26c;
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            }
            sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_268)));
            return 1;
        }
    }
    sub_1423ff0a0(a2, local_168, local_268);
    sub_1443b1560(local_168, local_268);
    return 1;
}

void class_1461ddcb0::vf2(void *a2)
{
    uint64_t v1, v2, v3, v20, v21, v33, v34, v40, v45, v46, v47, v52, v56, v57;
    uint32_t v4, v5, v6, v7, v9, v12, v13, v16, v17, v18, v19, v23, v26, v27, v28, v29, v30, v31, v32,
        v37, v38, v41, v42, v43, v44, v50, v51, v55, v58, v59;
    void *v8, *v14, *v22, *v24, *v35, *v39, *v48, *v53, *v54;
    uint128_t v10, v11, v15, v25, v36, v49;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    sub_1423ff050(a2, local_78, 32);
    v1 = strlen(local_78);
    if (v1 < 5) {
        sub_1443b18d0(local_78);
        return;
    }
    v2 = v1 + (uint64_t)local_78 - 4;
    if ((uint32_t)_stricmp(((void *)(v2)), ((void *)(".rpf"))) != 0) {
        sub_1443b18d0(local_78);
        return;
    }
    *(uint8_t *)v2 = 0;
    v3 = sub_144fc21d0(local_78, 0);
    v4 = this->f0x8_32;
    if (v4 == 0) {
        return;
    }
    v5 = (((uint32_t)v3 >> 16) ^ (uint32_t)v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)this->f0x10_64;
    v9 = v7 >> 7;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & (v4 - 1);
        v14 = ((char *)(v8)) + (uint64_t)v13 * 400;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 24) != (uint32_t)v3) goto continue_1423fedcb;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = *(uint64_u *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 32);
                if (v20 == 0) {
                    v21 = v4;
                } else {
                    sub_142236c80(v20);
                    v21 = this->f0x8_32;
                    v3 = (uint32_t)v3;
                }
                if ((uint32_t)v21 == 0) {
                    return;
                }
                v22 = (void *)this->f0x10_64;
                for (;;) {
                    v23 = v9 & (uint32_t)(v21 - 1);
                    v24 = ((char *)(v22)) + (uint64_t)v23 * 400;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v11));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(((char *)(v24)) + 16 + (uint64_t)v28 * 24) != (uint32_t)v3) goto continue_1423fee6b;
                            v29 = (v23 << 4) | v28;
                            if (v29 == -1) {
                                return;
                            }
                            v30 = v29 >> 4;
                            v31 = v30;
                            v32 = v28 & 0xf;
                            for (;;) {
                                v33 = v30;
                                v34 = v33 * 400;
                                v35 = ((char *)(v22)) + v34;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if (v30 != v31) {
                                    if (v38 == 0) break;
                                    local_88 = (uint64_t)v22;
                                    local_80 = (uint64_t)v35;
                                    v39 = ((char *)(v35)) + 16;
                                    v40 = 0;
                                    while ((v41 = *(uint32_u *)v39, v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b, v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35, v44 = ((v43 >> 7) ^ (v43 >> 23)) & (uint32_t)(v21 - 1), (v31 < v44 ? (uint32_t)v21 : 0) + (v31 - v44) > (v30 < v44 ? (uint32_t)v21 : 0) + (v30 - v44))) {
                                        v40 = v40 + 1;
                                        if (v38 == v40) {
                                            v45 = v38;
                                            v22 = (void *)local_88;
                                            goto L_b37;
                                        }
                                        v39 = ((char *)(v39)) + 24;
                                    }
                                    v46 = v32;
                                    v47 = local_88 + (uint64_t)v31 * 400;
                                    *(uint8_t *)(v46 + v47) = *(uint8_t *)(local_80 + v40);
                                    v48 = (void *)(v47 + v46 * 24);
                                    *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)v39;
                                    sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v48)) + 24)), ((struct s_140095400_0 *)(((char *)(v39)) + 8)));
                                    v22 = (void *)this->f0x10_64;
                                    v35 = ((char *)(v22)) + v34;
                                    v49 = *(uint128_t *)v35;
                                    v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                    v45 = v50 == 0 ? 16 : ctz32(v50);
                                } else {
                                    v45 = v38;
                                    v40 = v32;
                                }
                                v51 = v45 - 1;
                                if (v51 != (uint32_t)v40) {
                                    v52 = (uint32_t)v40;
                                    *(uint8_t *)(((char *)(v35)) + v52) = *(uint8_t *)(((char *)(v35)) + v51);
                                    v53 = ((char *)(v35)) + (uint64_t)v51 * 24;
                                    v54 = ((char *)(v35)) + v52 * 24;
                                    *(uint32_u *)(((char *)(v54)) + 16) = *(uint32_u *)(((char *)(v53)) + 16);
                                    sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v54)) + 24)), ((struct s_140095400_0 *)(((char *)(v53)) + 24)));
                                    v22 = (void *)this->f0x10_64;
                                    v31 = v33;
                                    v32 = v51;
                                } else {
                                    v31 = v33;
                                    v32 = v40;
                                }
                            L_b37:
                                if ((uint32_t)v45 != 16) break;
                                v55 = this->f0x8_32;
                                v30 = (v30 + 1) & (v55 - 1);
                                v21 = v55;
                            }
                            v56 = (uint64_t)v31 * 400 + (uint64_t)v22;
                            v57 = v32;
                            *(uint8_t *)(v57 + v56) = 128;
                            sub_1410f2cb0(((struct s_140fc20d0_0 *)(v56 + v57 * 24 + 24)));
                            this->f0xc_32 = this->f0xc_32 - 1;
                            return;
                        continue_1423fee6b:
                            v58 = (v27 - 1) & v27;
                            v27 = v58;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        return;
                    }
                    v9 = v23 + 1;
                }
            continue_1423fedcb:
                v59 = (v17 - 1) & v17;
                v17 = v59;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            return;
        }
        v12 = v13 + 1;
    }
}

void sub_1423ff050(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (void *)(((char *)(strrchr(a1, 47))) + 1);
    local_20 = (uint64_t)v1;
    v2 = strlen(v1) + 1;
    sub_144dac8f0(a2, &local_20, a3 < v2 ? a3 : v2);
    return;
}

void sub_1423ff0a0(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_20;

    local_20 = (uint64_t)a1;
    sub_144dac8f0(a3, &local_20, 256);
    v1 = strlen(a3);
    *(uint8_t *)(((char *)(a3)) + (v1 - strlen(a2))) = 0;
    return;
}
