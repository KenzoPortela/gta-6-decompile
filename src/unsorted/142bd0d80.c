#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd0d80.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142b93a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a2e100.h"

int8_t sub_142bd0d80(void *a1)
{
    uint8_t v1, v17, v58;
    uint32_t v2, v3, v4, v6, v7, v8, v12, v16, v18, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v32, v34, v35, v36, v39, v43, v44, v45, v47, v48, v49, v54, v57, v59, v62, v63, v64, v65, v66,
        v68, v69, v70, v71, v72, v73, v75, v76, v77, v79, v81;
    void *v5, *v13, *v15, *v19, *v33, *v38, *v40, *v42, *v46, *v56, *v60, *v74, *v80, *v83, *v84, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98;
    uint64_t v9, v10, v11, v14, v26, v37, v41, v50, v51, v52, v53, v55, v67, v78, v82, v99;
    uint128_t v20, v61;
    uint8_t local_a9;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint8_t local_70[24];

    sub_145a2e160(local_70);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v1 = (uint8_t)sub_145a2e100(a1, local_98);
    local_a9 = v1;
    if (v1 != 0) {
        v2 = *(uint32_u *)&local_98[4] + *(uint32_u *)&g_147be02a4;
        if (*(uint32_u *)&g_147be02a0 * 1392 / 100 < v2) {
            sub_142bd14a0(v2);
        }
        v3 = *(uint32_u *)&local_98[20] + *(uint32_u *)&g_147be02b4;
        if (*(uint32_u *)&g_147be02b0 * 1392 / 100 < v3) {
            sub_142bd1710(v3);
        }
        v4 = *(uint32_u *)local_98;
        v5 = *(ptr_u *)&local_98[8];
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v4 & 0xfffffff) * 400;
        local_a8 = v9;
        v10 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
        if (v10 != v9) {
            local_a8 = local_a8 + 16;
            v11 = v10 + 16;
            do {
                *(uint32_u *)local_a0 = v7;
                for (;;) {
                    v12 = *(uint32_u *)&g_147be02a0;
                    if (v12 != 0) {
                        v13 = v5 + v11;
                        v14 = *(uint64_u *)v13;
                        v15 = *(ptr_u *)&g_147be02a8;
                        v16 = v12 - 1;
                        v17 = (uint8_t)v14 & 0x7f;
                        v18 = ((uint32_t)v14 >> 7) & v16;
                        for (;;) {
                            v19 = v15 + (uint64_t)v18 * 400;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v21 != 0) {
                                v22 = (uint16_t)v21;
                                do {
                                    v23 = ctz32(v22);
                                    if (*(uint64_u *)(v19 + 16 + (uint64_t)v23 * 24) != v14) goto continue_142bd0f5c;
                                    v24 = v12 << 4;
                                    v25 = v23 | (v18 << 4);
                                    if (v25 == v24) goto break_b35;
                                    v26 = v25;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)((uint32_t)v26 >> 4) * 400 + ((uint32_t)v26 & 0xf)))) goto break_b35;
                                        if (v24 - 1 == (uint32_t)v26) goto break_b35;
                                        v26 = (uint32_t)(v26 + 1);
                                    }
                                continue_142bd0f5c:
                                    v27 = (v22 - 1) & v22;
                                    v22 = v27;
                                } while (v22 != 0);
                            }
                            v28 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                            if (v28 != 0) break;
                            v18 = (v18 + 1) & v16;
                        }
                        v29 = *(uint32_u *)&g_147be02a4;
                        if (v29 == v12 * 1392 / 100) {
                            v30 = v29;
                            goto continue_b30;
                        }
                        v31 = ctz32(v28);
                        *(uint8_t *)(v19 + v31) = v17;
                        *(uint32_u *)&g_147be02a4 = *(uint32_u *)&g_147be02a4 + 1;
                        v32 = (v18 << 4) | v31;
                        v33 = *(ptr_u *)&g_147be02a8;
                        v34 = *(uint32_u *)&g_147be02a0 << 4;
                        if (v32 == v34) {
                            v35 = v32;
                        } else {
                            v35 = v32;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) break;
                                v36 = v35 + 1;
                                if (v34 == v36) {
                                    v35 = v34;
                                    break;
                                }
                                v35 = v36;
                            }
                        }
                        v37 = (uint64_t)v33 + (uint64_t)(v35 >> 4) * 400 + (uint64_t)(v35 & 0xf) * 24;
                        *(uint64_u *)(v37 + 16) = *(uint64_u *)v13;
                        v38 = (void *)(v37 + 24);
                        *(uint128_u *)v38 = 0;
                        v39 = *(uint32_u *)(v13 + 12);
                        if (v39 == 0) break;
                        v40 = *(ptr_u *)(v13 + 16);
                        v41 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4);
                        v42 = (void *)sub_144d9c140(8, v41);
                        *(ptr_u *)(v37 + 32) = v42;
                        if (v42 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v38 = v39;
                        memcpy(v42, v40, v41);
                        *(uint32_u *)(v37 + 28) = v39;
                        break;
                    }
                    v30 = 0;
                continue_b30:
                    sub_142bd14a0(v30 << 1);
                }
            break_b35:
                v43 = *(uint32_u *)local_a0;
                if (v43 == v6) {
                    v44 = v6;
                    goto continue_b43;
                }
                v44 = v43 + 1;
                for (;;) {
                    if (v44 >= v6) {
                        if (v44 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) goto continue_b43;
                    v44 = v44 + 1;
                }
                v44 = v6;
            continue_b43:
                v11 = (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf) * 24 + 16;
                v7 = v44;
            } while (v11 != local_a8);
        }
        v45 = *(uint32_u *)&local_98[16];
        v46 = *(ptr_u *)&local_98[24];
        v47 = v45 << 4;
        if (v47 == 0) {
            v48 = 0;
        } else {
            v48 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 656 + (v48 & 0xf)))) break;
                v49 = v48 + 1;
                if (v47 == v49) {
                    v48 = v47;
                    break;
                }
                v48 = v49;
            }
        }
        v50 = (uint64_t)(v45 & 0xfffffff) * 656;
        *(uint64_u *)local_a0 = v50;
        v51 = (uint64_t)(v48 >> 4) * 656 + (v48 & 0xf) * 40;
        if (v51 != v50) {
            *(uint64_u *)local_a0 = *(uint64_u *)local_a0 + 16;
            local_a8 = (uint64_t)v46;
            v52 = v51 + 16;
            do {
                v53 = v52 + (uint64_t)v46;
                for (;;) {
                    v54 = *(uint32_u *)&g_147be02b0;
                    if (v54 != 0) {
                        v55 = *(uint64_u *)v53;
                        v56 = *(ptr_u *)&g_147be02b8;
                        v57 = v54 - 1;
                        v58 = (uint8_t)v55 & 0x7f;
                        v59 = ((uint32_t)v55 >> 7) & v57;
                        for (;;) {
                            v60 = v56 + (uint64_t)v59 * 656;
                            v61 = *(uint128_t *)v60;
                            v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v62 != 0) {
                                v63 = (uint16_t)v62;
                                do {
                                    v64 = ctz32(v63);
                                    if (*(uint64_u *)(v60 + 16 + (uint64_t)v64 * 40) != v55) goto continue_142bd11c8;
                                    v46 = (void *)local_a8;
                                    v65 = v54 << 4;
                                    v66 = v64 | (v59 << 4);
                                    if (v66 == v65) goto break_b79;
                                    v67 = v66;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)((uint32_t)v67 >> 4) * 656 + ((uint32_t)v67 & 0xf)))) goto break_b79;
                                        if (v65 - 1 == (uint32_t)v67) goto break_b79;
                                        v67 = (uint32_t)(v67 + 1);
                                    }
                                continue_142bd11c8:
                                    v68 = (v63 - 1) & v63;
                                    v63 = v68;
                                } while (v63 != 0);
                            }
                            v69 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                            if (v69 != 0) break;
                            v59 = (v59 + 1) & v57;
                        }
                        v70 = *(uint32_u *)&g_147be02b4;
                        if (v70 == v54 * 1392 / 100) {
                            v71 = v70;
                            goto continue_b67;
                        }
                        v72 = ctz32(v69);
                        *(uint8_t *)(v60 + v72) = v58;
                        *(uint32_u *)&g_147be02b4 = *(uint32_u *)&g_147be02b4 + 1;
                        v73 = (v59 << 4) | v72;
                        v74 = *(ptr_u *)&g_147be02b8;
                        v75 = *(uint32_u *)&g_147be02b0 << 4;
                        if (v73 != v75) {
                            v46 = (void *)local_a8;
                            v76 = v73;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v74 + (uint64_t)(v76 >> 4) * 656 + (v76 & 0xf)))) break;
                                v77 = v76 + 1;
                                if (v75 == v77) {
                                    v76 = v75;
                                    break;
                                }
                                v76 = v77;
                            }
                        } else {
                            v76 = v73;
                            v46 = (void *)local_a8;
                        }
                        v78 = (uint64_t)v74 + (uint64_t)(v76 >> 4) * 656 + (uint64_t)(v76 & 0xf) * 40;
                        *(uint64_u *)(v78 + 16) = *(uint64_u *)v53;
                        *(v256_u *)(v78 + 24) = *(v256_u *)(v53 + 8);
                        break;
                    }
                    v71 = 0;
                continue_b67:
                    sub_142bd1710(v71 << 1);
                }
            break_b79:
                if (v48 == v47) {
                    v79 = v47;
                    goto continue_b87;
                }
                v79 = v48 + 1;
                for (;;) {
                    if (v79 >= v47) {
                        if (v79 == v47) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v79 >> 4) * 656 + (v79 & 0xf)))) goto continue_b87;
                    v79 = v79 + 1;
                }
                v79 = v47;
            continue_b87:
                v52 = (uint64_t)(v79 >> 4) * 656 + (v79 & 0xf) * 40 + 16;
                v48 = v79;
            } while (v52 != *(uint64_u *)local_a0);
        }
    }
    v80 = *(ptr_u *)&local_98[24];
    v81 = *(uint32_u *)&local_98[16];
    if (v81 != 0) {
        v82 = 0;
        do {
            v83 = v80 + v82;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v83 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v83 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v83 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v83 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v83 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v83 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v83 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v83 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v83 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v83 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v83 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v83 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v83 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v83 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v83 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v82 = v82 + 656;
        } while ((uint64_t)v81 * 656 != v82);
        v80 = *(ptr_u *)&local_98[24];
    }
    *(uint32_u *)&local_98[20] = 0;
    if (v80 != NULL) {
        sub_144d9c130(v80);
    }
    *(uint32_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[24] = 0;
    sub_140c7bd70(local_98);
    v99 = *(uint64_u *)&local_98[8];
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    return local_a9;
}

void sub_142bd14a0(uint32_t a1)
{
    void *v1, *v13, *v15, *v16, *v21, *v25, *v26, *v27, *v29, *v31, *v32, *v35;
    uint32_t v2, v18, v19, v23, v28, v30;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v24, v33, v34;
    uint128_t v22;

    v1 = *(ptr_u *)&g_147be02a8;
    v2 = *(uint32_u *)&g_147be02a0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_147be02a8 = v11;
    *(uint32_u *)&g_147be02a0 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b15;
            v16 = *(ptr_u *)&g_147be02a8;
            v17 = (uint64_t)v13 + 16 + v14 * 24;
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)&g_147be02a0 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = v16 + v20 * 400;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            v25 = v21 + v24 * 24;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v17;
            v26 = v25 + 24;
            *(uint128_u *)v26 = 0;
            v27 = (void *)(v17 + 12);
            v28 = *(uint32_u *)v27;
            v29 = (void *)(v17 + 8);
            v30 = *(uint32_u *)v29;
            if (((v30 != 0) | (v28 == 0)) != 1) {
                v31 = (void *)sub_144d9c140(8, ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4));
                v32 = v25 + 32;
                *(ptr_u *)v32 = v31;
                if (v31 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v26 = v28;
                v33 = *(uint32_u *)v27;
                memcpy(v31, *(uint64_u *)(v17 + 16), (v33 << 3) + (v33 << 4));
                v34 = *(uint64_u *)v32;
                *(uint64_u *)v26 = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            } else {
                *(uint32_u *)v26 = v30;
                *(uint32_u *)(v25 + 28) = v28;
                *(uint32_u *)v27 = 0;
            }
            v35 = v25 + 32;
            *(uint64_u *)v35 = 0;
            *(uint64_u *)v35 = *(uint64_u *)(v17 + 16);
            *(uint8_t *)v15 = 128;
            *(uint128_u *)v29 = 0;
        continue_b15:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 400;
    } while ((uint64_t)v13 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_142bd1710(uint32_t a1)
{
    void *v1, *v13, *v15, *v16, *v21, *v25;
    uint32_t v2, v18, v19, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v24;
    uint128_t v22;

    v1 = *(ptr_u *)&g_147be02b8;
    v2 = *(uint32_u *)&g_147be02b0;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 656;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_147be02b8 = v11;
    *(uint32_u *)&g_147be02b0 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 656;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = *(ptr_u *)&g_147be02b8;
            v17 = (uint64_t)v13 + 16 + v14 * 40;
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)&g_147be02b0 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = v16 + v20 * 656;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            v25 = v21 + v24 * 40;
            *(uint64_u *)(v25 + 48) = *(uint64_u *)(v17 + 32);
            *(v256_u *)(v25 + 16) = *(v256_u *)v17;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 656;
    } while ((uint64_t)v13 != (uint64_t)v2 * 656 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
