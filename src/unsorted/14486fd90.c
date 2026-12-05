#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14486fd90.h"
#include "unsorted/140014c60.h"
#include "unsorted/140040480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457fac70.h"
#include "unsorted/1459d5900.h"

void sub_14486fd90(uint64_t a1, struct s_14486fd90_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v19, v24, v32, v37, v42;
    uint64_t v2, v4, v16, v17, v18, v21, v22, v23, v25, v26, v28, v29, v33, v39, v40, v41, v43, v44, v46,
        v48;
    void *v3, *v9, *v20, *v27, *v30, *v31, *v34, *v36, *v38, *v45;
    uint128_t v6, v10;
    v256_t v35, v47;
    uint8_t local_68[17];
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14a9f3dd8;
    local_50 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3de0;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_1448700b6;
                    if ((v13 | (v8 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_1448700b6:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    sub_1448700f0(local_68, &local_50);
    if (*(uint8_t *)&local_68[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_68[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_68 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b3:
    v17 = 0xffffffffffffffff;
    v18 = 36;
    for (;;) {
        sub_1448700f0(local_68, &local_50);
        v19 = *(uint32_u *)&local_68[12];
        v20 = *(ptr_u *)local_68;
        v21 = v19 & 0xf;
        v22 = v19 >> 4;
        if (*(uint8_t *)&local_68[16] == 1) {
            v23 = v22 * 400 + (uint64_t)v20 + v21 * 24;
            *(uint64_u *)(v23 + 16) = a1;
            *(uint128_u *)(v23 + 24) = 0;
        }
        v17 = v17 + 1;
        if (v17 >= *(uint32_u *)(v20 + v22 * 400 + v21 * 24 + 28)) {
            sub_1448700f0(local_68, &local_50);
            v24 = *(uint32_u *)&local_68[12];
            if (*(uint8_t *)&local_68[16] == 0) {
                v25 = v24 >> 4;
                v26 = v24 & 0xf;
                v27 = *(ptr_u *)local_68;
            } else {
                v27 = *(ptr_u *)local_68;
                v26 = v24 & 0xf;
                v25 = v24 >> 4;
                v28 = v25 * 400 + (uint64_t)v27 + v26 * 24;
                *(uint64_u *)(v28 + 16) = a1;
                *(uint128_u *)(v28 + 24) = 0;
            }
            v29 = v25 * 400 + (uint64_t)v27 + v26 * 24;
            v30 = (void *)(v29 + 24);
            v31 = (void *)(v29 + 28);
            v32 = *(uint32_u *)v31;
            if (v32 != *(uint32_u *)v30) {
                v33 = v32;
            } else {
                sub_1457fac70(v30, (v32 > 1 ? v32 >> 1 : 1) + v32);
                v33 = *(uint32_u *)v31;
            }
            v34 = *(ptr_u *)(v29 + 32);
            *(uint32_u *)v31 = v33 + 1;
            v35 = *(v256_u *)a2;
            v36 = v34 + (uint64_t)(uint32_t)v33 * 48;
            *(v256_u *)(v36 + 16) = *(v256_u *)((void *)a2 + 16);
            *(v256_u *)v36 = v35;
            return;
        }
        sub_1448700f0(local_68, &local_50);
        v37 = *(uint32_u *)&local_68[12];
        v38 = *(ptr_u *)local_68;
        v39 = v37 & 0xf;
        v40 = v37 >> 4;
        if (*(uint8_t *)&local_68[16] == 1) {
            v41 = v40 * 400 + (uint64_t)v38 + v39 * 24;
            *(uint64_u *)(v41 + 16) = a1;
            *(uint128_u *)(v41 + 24) = 0;
        }
        if (*(uint32_u *)(*(uint64_u *)(v38 + v40 * 400 + v39 * 24 + 32) + v18) != a2->f0x24_32) {
            v18 = v18 + 48;
        } else {
            break;
        }
    }
    sub_1448700f0(local_68, &local_50);
    v42 = *(uint32_u *)&local_68[12];
    if (*(uint8_t *)&local_68[16] == 0) {
        v43 = v42 >> 4;
        v44 = v42 & 0xf;
        v45 = *(ptr_u *)local_68;
    } else {
        v45 = *(ptr_u *)local_68;
        v44 = v42 & 0xf;
        v43 = v42 >> 4;
        v46 = v43 * 400 + (uint64_t)v45 + v44 * 24;
        *(uint64_u *)(v46 + 16) = a1;
        *(uint128_u *)(v46 + 24) = 0;
    }
    v47 = *(v256_u *)a2;
    v48 = *(uint64_u *)(v45 + v43 * 400 + v44 * 24 + 32) + v17 * 48;
    *(v256_u *)(v48 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)v48 = v47;
    return;
}

void sub_1448700f0(struct s_1448700f0_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3de0;
        v2 = *(uint32_u *)&g_14a9f3dd8;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_1448701e1;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_1448701e1:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3ddc;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3ddc = *(uint32_u *)&g_14a9f3ddc + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3de0;
                v28 = *(uint32_u *)&g_14a9f3dd8 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3de0 = v39;
        *(uint32_u *)&g_14a9f3dd8 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b22;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3dd8 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3de0;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(8, ((uint64_t)v59 << 4) + ((uint64_t)v59 << 5));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 4) + (v64 << 5));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b22:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144870550(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v19, v22, v25, v28, v29, v31, v34, v35, v36, v37,
        v38, v39, v40, v46, v47, v48, v54, v60, v61, v65, v71, v72;
    uint64_t v2, v4, v17, v20, v21, v41, v42, v43, v50, v51, v52, v53, v55, v56, v62, v66, v67, v70;
    void *v3, *v11, *v18, *v23, *v24, *v26, *v30, *v32, *v44, *v49, *v57, *v58, *v63, *v64, *v68, *v69;
    uint128_t v7, v8, v12, v33, v45, v59;
    v256_t v27;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a9f3dd8;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_14a9f3de0;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v3 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 24) != a1) goto continue_14487060f;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v3 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (void *)(v17 + 28);
                v19 = *(uint32_u *)v18;
                v20 = ((uint64_t)v19 << 4) + ((uint64_t)v19 << 5);
                v21 = (uint64_t)v19 + 1;
                for (;;) {
                    if (v20 == 0) {
                        v22 = v19;
                        break;
                    }
                    v23 = *(ptr_u *)(v17 + 32);
                    v21 = v21 - 1;
                    v24 = v23 + v20;
                    if (*(uint32_u *)(v24 - 12) == a2) {
                        if (v19 == (uint32_t)v21) {
                            v25 = v19;
                        } else {
                            v26 = v23 + (uint64_t)(v19 - 1) * 48;
                            v27 = *(v256_u *)v26;
                            *(v256_u *)(v24 - 32) = *(v256_u *)(v26 + 16);
                            *(v256_u *)(v24 - 48) = v27;
                            v25 = *(uint32_u *)v18;
                        }
                        v28 = v25 - 1;
                        *(uint32_u *)v18 = v28;
                        v22 = v28;
                        break;
                    }
                    v20 = v20 - 48;
                }
                if (v22 != 0) {
                    return;
                }
                v29 = *(uint32_u *)&g_14a9f3dd8;
                if (v29 == 0) {
                    return;
                }
                v30 = *(ptr_u *)&g_14a9f3de0;
                for (;;) {
                    v31 = v6 & (v29 - 1);
                    v32 = v30 + (uint64_t)v31 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v8));
                    if (v34 != 0) {
                        v35 = (uint16_t)v34;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint64_u *)(v32 + 16 + (uint64_t)v36 * 24) != a1) goto continue_144870716;
                            v37 = (v31 << 4) | v36;
                            if (v37 == -1) {
                                return;
                            }
                            v38 = v37 >> 4;
                            v39 = v38;
                            v40 = v36 & 0xf;
                            v41 = v29;
                            for (;;) {
                                v42 = v38;
                                v43 = v42 * 400;
                                v44 = v30 + v43;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                v47 = v46 == 0 ? 16 : ctz32(v46);
                                if (v38 != v39) {
                                    if (v47 == 0) break;
                                    v48 = v41 - 1;
                                    local_4c = v48;
                                    local_48 = v47;
                                    v49 = v44 + 16;
                                    v50 = 0;
                                    while ((v51 = *(uint64_u *)v49, v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd, v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53, v54 = (((uint32_t)(v53 >> 33) ^ (uint32_t)v53) >> 7) & v48, v39 - v54 + (v39 < v54 ? (uint32_t)v41 : 0) > v38 - v54 + (v38 < v54 ? (uint32_t)v41 : 0))) {
                                        v50 = v50 + 1;
                                        if (v47 == v50) {
                                            v55 = v47;
                                            goto L_b38;
                                        }
                                        v49 = v49 + 24;
                                    }
                                    v56 = v40;
                                    v57 = v30 + (uint64_t)v39 * 400;
                                    *(uint8_t *)(v57 + v56) = *(uint8_t *)(v44 + v50);
                                    v58 = v57 + v56 * 24;
                                    *(uint64_u *)(v58 + 16) = *(uint64_u *)v49;
                                    sub_1459d5900(v58 + 24, v49 + 8);
                                    v30 = *(ptr_u *)&g_14a9f3de0;
                                    v44 = v30 + v43;
                                    v59 = *(uint128_t *)v44;
                                    v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                    v55 = v60 == 0 ? 16 : ctz32(v60);
                                } else {
                                    v55 = v47;
                                    v50 = v40;
                                }
                                v61 = v55 - 1;
                                if (v61 != (uint32_t)v50) {
                                    v62 = (uint32_t)v50;
                                    *(uint8_t *)(v44 + v62) = *(uint8_t *)(v44 + v61);
                                    v63 = v44 + (uint64_t)v61 * 24;
                                    v64 = v44 + v62 * 24;
                                    *(uint64_u *)(v64 + 16) = *(uint64_u *)(v63 + 16);
                                    sub_1459d5900(v64 + 24, v63 + 24);
                                    v30 = *(ptr_u *)&g_14a9f3de0;
                                    v39 = v42;
                                    v40 = v61;
                                } else {
                                    v39 = v42;
                                    v40 = v50;
                                }
                            L_b38:
                                if ((uint32_t)v55 != 16) break;
                                v65 = *(uint32_u *)&g_14a9f3dd8;
                                v38 = (v38 + 1) & (v65 - 1);
                                v41 = v65;
                            }
                            v66 = (uint64_t)v39 * 400 + (uint64_t)v30;
                            v67 = v40;
                            *(uint8_t *)(v67 + v66) = 128;
                            v68 = (void *)(v66 + v67 * 24);
                            *(uint32_u *)(v68 + 28) = 0;
                            v69 = v68 + 32;
                            v70 = *(uint64_u *)v69;
                            if (v70 != 0) {
                                sub_144d9c130(v70);
                            }
                            *(uint32_u *)(v68 + 24) = 0;
                            *(uint64_u *)v69 = 0;
                            *(uint32_u *)&g_14a9f3ddc = *(uint32_u *)&g_14a9f3ddc - 1;
                            return;
                        continue_144870716:
                            v71 = (v35 - 1) & v35;
                            v35 = v71;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        return;
                    }
                    v6 = v31 + 1;
                }
            continue_14487060f:
                v72 = (v14 - 1) & v14;
                v14 = v72;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
