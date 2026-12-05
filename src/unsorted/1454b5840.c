#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b5840.h"
#include "unsorted/14053dce0.h"
#include "unsorted/140cba630.h"
#include "unsorted/142b93a00.h"
#include "unsorted/142bae5b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454b5ec0.h"

void sub_1454b5840(void)
{
    uint32_t v1, v3, v4, v5, v6, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v31,
        v32, v33, v35, v53, v54, v56, v60, v61, v64, v69, v70, v72, v73, v74, v79;
    void *v2, *v11, *v12, *v13, *v21, *v30, *v46, *v47, *v49, *v50, *v51, *v52, *v58, *v62, *v63, *v65,
        *v71, *v78;
    uint64_t v7, v8, v9, v10, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v57, v66, v75,
        v76, v77;
    uint8_t v18, v55;
    uint128_t v22, v59;
    struct s_1454b5840_32 *v67;
    struct s_1454b5840_33 *v68;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = *(uint32_u *)&g_147c174e8;
    v2 = *(ptr_u *)&g_147c174f0;
    v3 = v1 << 4;
    local_cc = v3;
    if (v3 == 0) {
        local_d0 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            local_d0 = v5;
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v5 >> 4) * 528 + (v5 & 0xf)))) {
                v4 = v5;
                break;
            }
            v6 = v5 + 1;
            if (v3 == v6) {
                local_d0 = v3;
                v4 = v3;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v1 & 0xfffffff) * 528;
    local_b8 = v7;
    v8 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v8 != v7) {
        v9 = v7 + 16;
        local_b8 = v9;
        local_a8 = (uint64_t)v2;
        v10 = v8 + 16;
        do {
            v11 = v2 + v10;
            v12 = v11 + 8;
            local_b0 = (uint64_t)v11;
            local_a0 = (uint64_t)v12;
            for (;;) {
                v13 = *(ptr_u *)&g_147c17510;
                v14 = *(uint32_u *)&g_147c17508;
                local_c8 = (uint64_t)v13;
                if (v14 == 0) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v17 = *(uint32_u *)v11;
                    v18 = (uint8_t)v17 & 0x7f;
                    v19 = v17 >> 7;
                    for (;;) {
                        v20 = v19 & (v14 - 1);
                        v21 = v13 + (uint64_t)v20 * 784;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                if (*(uint32_u *)(v21 + 16 + ctz32(v24) * 48) == v17) goto break_b41;
                                v25 = (v24 - 1) & v24;
                                v24 = v25;
                            } while (v24 != 0);
                        }
                        v26 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v26 != 0) break;
                        v19 = v20 + 1;
                    }
                    v27 = *(uint32_u *)&g_147c1750c;
                    if (v27 != v14 * 1392 / 100) {
                        v28 = ctz32(v26);
                        *(uint8_t *)(v21 + v28) = v18;
                        *(uint32_u *)&g_147c1750c = *(uint32_u *)&g_147c1750c + 1;
                        v29 = (v20 << 4) | v28;
                        v30 = *(ptr_u *)&g_147c17510;
                        v31 = *(uint32_u *)&g_147c17508 << 4;
                        if (v29 == v31) {
                            v32 = v29;
                        } else {
                            v32 = v29;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 784 + (v32 & 0xf)))) break;
                                v33 = v32 + 1;
                                if (v31 == v33) {
                                    v32 = v31;
                                    break;
                                }
                                v32 = v33;
                            }
                        }
                        v34 = (v32 & 0xf) * 48 + ((uint64_t)v30 + (uint64_t)(v32 >> 4) * 784);
                        *(uint32_u *)(v34 + 16) = *(uint32_u *)v11;
                        sub_140cc5930(v34 + 24, v12);
                        break;
                    }
                    v15 = v27;
                    v16 = v14;
                }
                v35 = v15 << 1;
                v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
                v37 = (v36 >> 1) | v36;
                v38 = (v37 >> 2) | v37;
                v39 = (v38 >> 4) | v38;
                v40 = (v39 >> 8) | v39;
                v41 = ((v40 >> 16) | v40) + 1;
                v42 = (v41 >> 4) * 784;
                v43 = sub_144d9c140(16, v42);
                *(uint64_u *)&g_147c17510 = v43;
                *(uint32_u *)&g_147c17508 = (uint32_t)(v41 >> 4);
                v44 = 0;
                do {
                    *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
                    v44 = v44 + 784;
                } while (v42 != v44);
                if (v16 != 0) {
                    v45 = (uint64_t)v16 * 784 + (uint64_t)v13;
                    local_98 = v45;
                    v46 = v13;
                    do {
                        v47 = v46 + 16;
                        local_88 = (uint64_t)v46;
                        local_90 = (uint64_t)v47;
                        v48 = 0;
                        do {
                            v49 = v46 + v48;
                            if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b20;
                            v50 = *(ptr_u *)&g_147c17510;
                            local_78 = v48;
                            v51 = v47 + v48 * 48;
                            v52 = v51 + 8;
                            v53 = *(uint32_u *)v51;
                            local_70 = (uint64_t)v52;
                            v54 = *(uint32_u *)&g_147c17508;
                            local_80 = (uint64_t)v51;
                            v55 = (uint8_t)v53 & 0x7f;
                            local_c0 = ((uint64_t)v53 & 0xffffffffffffff00) | v55;
                            v56 = (v54 - 1) & (v53 >> 7);
                            v57 = v54;
                            do {
                                v58 = v50 + (uint64_t)v56 * 784;
                                v59 = *(uint128_t *)v58;
                                v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                if (v60 == 0) goto continue_b28;
                                v61 = ctz32(v60);
                                local_bc = v60;
                                *(uint8_t *)(v58 + v61) = v55;
                                v62 = v58 + v61 * 48;
                                *(uint32_u *)(v62 + 16) = *(uint32_u *)v51;
                                *(uint64_u *)(v62 + 24) = *(uint64_u *)v52;
                                v63 = v62 + 32;
                                *(uint128_u *)v63 = 0;
                                v64 = *(uint32_u *)(v51 + 20);
                                if (v64 != 0) {
                                    v65 = *(ptr_u *)(v51 + 24);
                                    v66 = ((uint64_t)v64 << 3) + ((uint64_t)v64 << 5);
                                    v67 = (struct s_1454b5840_32 *)sub_144d9c140(8, v66);
                                    *(ptr_u *)(v62 + 40) = v67;
                                    if (v67 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v63 = v64;
                                    v68 = v65 + 8;
                                    do {
                                        if (v67 != NULL) {
                                            v67->f0x0_64 = *(uint64_u *)((void *)v68 - 8);
                                            sub_1454b5ec0((void *)v67 + 8, v68);
                                            *(uint128_u *)((void *)v67 + 12) = *(uint128_u *)((void *)v68 + 4);
                                            v67->f0x1b_64 = v68->f0x13_64;
                                        }
                                        v67 = (void *)v67 + 40;
                                        v68 = (void *)v68 + 40;
                                        v66 = v66 - 40;
                                    } while (v66 != 0);
                                    *(uint32_u *)(v62 + 36) = v64;
                                }
                                *(uint32_u *)(v62 + 56) = *(uint32_u *)(v51 + 40);
                                *(uint64_u *)(v62 + 48) = *(uint64_u *)(v51 + 32);
                                *(uint8_t *)v49 = 128;
                                sub_140cc57e0(v52);
                                v57 = *(uint32_u *)&g_147c17508;
                                v50 = *(ptr_u *)&g_147c17510;
                            continue_b28:
                                v56 = (v56 + 1) & (uint32_t)(v57 - 1);
                            } while ((uint16_t)v60 == 0);
                        continue_b20:
                            v48 = v48 + 1;
                        } while (v48 != 16);
                        v46 = v46 + 784;
                    } while ((uint64_t)v46 != v45);
                }
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
            }
        break_b41:
            if (v4 == v3) {
                v69 = v3;
                goto continue_b46;
            }
            v69 = v4 + 1;
            for (;;) {
                if (v69 >= v3) {
                    if (v69 == v3) {
                        v69 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v69 >> 4) * 528 + (v69 & 0xf)))) break;
                v69 = v69 + 1;
            }
        continue_b46:
            local_d0 = v69;
            v10 = (uint64_t)(v69 >> 4) * 528 + ((v69 & 0xf) << 5) + 16;
            v4 = v69;
        } while (v10 != v9);
    }
    v70 = *(uint32_u *)&g_147c17508;
    v71 = *(ptr_u *)&g_147c17510;
    v72 = v70 << 4;
    if (v72 == 0) {
        v73 = 0;
    } else {
        v73 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v71 + (uint64_t)(v73 >> 4) * 784 + (v73 & 0xf)))) break;
            v74 = v73 + 1;
            if (v72 == v74) {
                v73 = v72;
                break;
            }
            v73 = v74;
        }
    }
    v75 = (uint64_t)(v70 & 0xfffffff) * 784;
    v76 = (uint64_t)(v73 >> 4) * 784 + (v73 & 0xf) * 48;
    if (v76 == v75) {
        return;
    }
    v77 = v76 + 16;
    do {
        v78 = v71 + v77;
        sub_140cc5850(*(uint32_u *)(v78 + 20), *(uint64_u *)(v78 + 24));
        if (v73 == v72) {
            v79 = v72;
            goto continue_b60;
        }
        v79 = v73 + 1;
        for (;;) {
            if (v79 >= v72) {
                if (v79 == v72) {
                    v79 = v72;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v71 + (uint64_t)(v79 >> 4) * 784 + (v79 & 0xf)))) break;
            v79 = v79 + 1;
        }
    continue_b60:
        v77 = (uint64_t)(v79 >> 4) * 784 + (v79 & 0xf) * 48 + 16;
        v73 = v79;
    } while (v77 != v75 + 16);
    return;
}
