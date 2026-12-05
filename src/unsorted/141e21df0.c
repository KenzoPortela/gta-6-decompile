#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e21df0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140117f00.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/140253860.h"
#include "unsorted/14032cf30.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140794d70.h"
#include "unsorted/1420361c0.h"
#include "unsorted/142779200.h"
#include "unsorted/142e7bd20.h"
#include "unsorted/1435f2ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/145419390.h"
#include "unsorted/145503b80.h"
#include "unsorted/14586fbf0.h"
#include "unsorted/145ebbcd0.h"

int8_t sub_141e21df0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v15, v16, v18, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v44, v47, v54, v58, v64, v70, v76, v82,
        v90, v94;
    void *v3, *v5, *v9, *v19, *v22, *v43, *v49, *v51, *v61, *v62, *v67, *v68, *v71, *v72, *v74, *v75,
        *v77, *v79, *v80, *v83, *v84, *v87, *v88, *v89, *v91, *v93, *v95;
    struct s_141e21df0_32 *v10;
    struct s_141e21df0_33 *v12;
    uint8_t v17;
    uint128_t v23;
    uint64_t v40, v41, v46, v52, v55, v59, v60, v63, v65, v66, v69, v73, v78, v81, v86, v92;
    struct s_141e21df0_34 *v42;
    struct s_1420361c0_0 *v45;
    struct s_141e21df0_35 *v48, *v53;
    struct s_141e21df0_36 *v50;
    struct s_141e21df0_37 *v56;
    struct s_141e21df0_38 *v57;
    struct s_141e21df0_39 *v85;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[4];

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x8b495bbb % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14abcc538;
        v4 = v1;
        for (;;) {
            v5 = v3 + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == 0x8b495bbb) break;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(v5 + 4);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v2);
    v8 = local_70 & 0xfffffff;
    sub_144da2320(((uint64_t)(v8 != 0xfffffff ? v8 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_6c);
    if ((uint8_t)sub_144da2360(local_6c) == 0) {
        return 0;
    }
    v9 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v2);
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x4_32;
    if (v11 == 0) {
        *(uint8_t *)&g_14a184038 = 1;
        return 1;
    }
    v12 = (struct s_141e21df0_33 *)v10->f0x8_64;
    local_78 = (uint64_t)v11 * 88 + (uint64_t)v12;
    do {
        v13 = v12->f0x0_32;
        local_a0 = (uint64_t)v12;
        v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
        v16 = (v15 >> 16) ^ v15;
        v17 = (uint8_t)v16 & 0x7f;
        for (;;) {
            v18 = *(uint32_u *)&g_14a1e78d0;
            if (v18 != 0) {
                v19 = *(ptr_u *)&g_14a1e78d8;
                v20 = v18 - 1;
                v21 = v20 & (v16 >> 7);
                for (;;) {
                    v22 = v19 + (uint64_t)v21 * 1552;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        for (;;) {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v22 + 16 + v26 * 96) == v13) {
                                v27 = v18 << 4;
                                v28 = v26 | (v21 << 4);
                                if (v28 != v27) {
                                    v29 = v28;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v29 >> 4) * 1552 + (v29 & 0xf)))) {
                                            v30 = v29;
                                            goto L_b94;
                                        }
                                        v31 = v29 + 1;
                                        v29 = v31;
                                    } while (v27 != v29);
                                    v30 = v27;
                                } else {
                                    v30 = v27;
                                }
                            L_b94:
                                v12 = (struct s_141e21df0_33 *)local_a0;
                                goto break_b21;
                            }
                            v32 = (v25 - 1) & v25;
                            if (v32 == 0) break;
                            v25 = v32;
                        }
                    }
                    v33 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v33 != 0) break;
                    v21 = (v21 + 1) & v20;
                }
                v34 = *(uint32_u *)&g_14a1e78d4;
                if (v34 == v18 * 1392 / 100) {
                    v35 = v34;
                    goto continue_b69;
                }
                v36 = ctz32(v33);
                *(uint8_t *)(v22 + v36) = v17;
                *(uint32_u *)&g_14a1e78d4 = *(uint32_u *)&g_14a1e78d4 + 1;
                v37 = (v21 << 4) | v36;
                v19 = *(ptr_u *)&g_14a1e78d8;
                v38 = *(uint32_u *)&g_14a1e78d0 << 4;
                if (v37 == v38) {
                    v30 = v37;
                } else {
                    v30 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v30 >> 4) * 1552 + (v30 & 0xf)))) break;
                        v39 = v30 + 1;
                        if (v38 == v39) {
                            v30 = v38;
                            break;
                        }
                        v30 = v39;
                    }
                }
                v40 = (v30 & 0xf) * 96 + ((uint64_t)(v30 >> 4) * 1552 + (uint64_t)v19);
                *(uint32_u *)(v40 + 16) = v13;
                *(uint32_u *)(v40 + 24) = 0xffffffff;
                *(v256_u *)(v40 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v40 + 48) = v256(0, 0, 0, 0);
                *(uint32_u *)(v40 + 80) = 0xffffffff;
                *(uint8_t *)(v40 + 84) = 0;
                *(uint32_u *)(v40 + 88) = 0;
                *(uint128_u *)(v40 + 96) = 0;
                break;
            }
            v35 = 0;
        continue_b69:
            sub_141e22710(v35 << 1);
        }
    break_b21:
        v41 = (v30 & 0xf) * 96 + ((uint64_t)(v30 >> 4) * 1552 + (uint64_t)v19);
        v42 = (struct s_141e21df0_34 *)(v41 + 24);
        *(uint32_u *)v42 = v12->f0x0_32;
        if ((void *)v12 == v42) {
            *(uint32_u *)(v41 + 88) = v12->f0x40_32;
            v10 = (struct s_141e21df0_32 *)v12->f0x38_64;
            *(ptr_u *)(v41 + 80) = v10;
        } else {
            v43 = (void *)(v41 + 36);
            v44 = *(uint32_u *)v43;
            if (v44 != 0) {
                v45 = (struct s_1420361c0_0 *)(*(uint64_u *)(v41 + 40) + 8);
                v46 = ((uint64_t)v44 << 4) + ((uint64_t)v44 << 6);
                for (;;) {
                    sub_1420361c0(v45);
                    if (v46 == 80) break;
                    v45 = (void *)v45 + 80;
                    v46 = v46 - 80;
                }
            }
            *(uint32_u *)v43 = 0;
            local_80 = (uint64_t)v42;
            v47 = v12->f0xc_32;
            if (v47 != 0) {
                v48 = (struct s_141e21df0_35 *)v12->f0x10_64;
                v49 = (void *)(v41 + 40);
                v50 = *(ptr_u *)v49;
                local_98 = v47;
                v51 = (void *)(v41 + 32);
                if (*(uint32_u *)v51 >= v47) {
                    v52 = local_98;
                } else {
                    if (v50 != NULL) {
                        sub_144d9c130(v50);
                    }
                    v52 = local_98;
                    *(uint64_u *)v49 = 0;
                    *(uint32_u *)v51 = 0;
                    v50 = (struct s_141e21df0_36 *)sub_144d9c140(8, (v52 << 4) + (v52 << 6));
                    *(ptr_u *)v49 = v50;
                    if (v50 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v51 = v52;
                }
                v53 = v48;
                do {
                    if (v50 == NULL) goto continue_b40;
                    v50->f0x0_64 = v53->f0x0_64;
                    *(uint128_u *)&v50->f0x8_32 = 0;
                    v54 = v53->f0xc_32;
                    if (v54 != 0) {
                        v55 = (uint64_t)v54 * 176;
                        v56 = (struct s_141e21df0_37 *)v53->f0x10_64;
                        v57 = (struct s_141e21df0_38 *)sub_144d9c140(16, v55);
                        v50->f0x10_64 = (uint64_t)v57;
                        if (v57 == NULL) {
                            __trap("bp");
                        }
                        v50->f0x8_32 = v54;
                        do {
                            if (v57 == NULL) goto continue_141e22219;
                            sub_145419390(v57, v56);
                            v57->f0x50_64 = v56->f0x50_64;
                            *(uint128_u *)&v57->f0x58_32 = 0;
                            v58 = v56->f0x5c_32;
                            if (v58 != 0) {
                                v59 = v56->f0x60_64;
                                v60 = (uint64_t)v58 << 6;
                                local_88 = v60;
                                local_90 = v59;
                                v61 = (void *)sub_144d9c140(16, v60);
                                v57->f0x60_64 = (uint64_t)v61;
                                if (v61 == NULL) {
                                    __trap("bp");
                                }
                                v62 = (void *)local_90;
                                v63 = local_88;
                                v57->f0x58_32 = v58;
                                memcpy(v61, v62, v63);
                                v57->f0x5c_32 = v58;
                            }
                            *(uint128_u *)&v57->f0x68_32 = 0;
                            v64 = v56->f0x6c_32;
                            if (v64 != 0) {
                                v65 = v56->f0x70_64;
                                v66 = (uint64_t)v64 << 2;
                                local_88 = v66;
                                local_90 = v65;
                                v67 = (void *)sub_144d9c140(4, v66);
                                v57->f0x70_64 = (uint64_t)v67;
                                if (v67 == NULL) {
                                    __trap("bp");
                                }
                                v68 = (void *)local_90;
                                v69 = local_88;
                                v57->f0x68_32 = v64;
                                memcpy(v67, v68, v69);
                                v57->f0x6c_32 = v64;
                            }
                            v57->f0x88_64 = v56->f0x88_64;
                            *(uint128_u *)((void *)v57 + 120) = *(uint128_u *)((void *)v56 + 120);
                            v57->f0x90_64 = v56->f0x90_64;
                            v57->f0x98_64 = v56->f0x98_64;
                            v57->f0xa0_64 = v56->f0xa0_64;
                            v57->f0xa8_64 = v56->f0xa8_64;
                        continue_141e22219:
                            v57 = (void *)v57 + 176;
                            v56 = (void *)v56 + 176;
                            v55 = v55 - 176;
                        } while (v55 != 0);
                        v50->f0xc_32 = v54;
                    }
                    v50->f0x18_64 = v53->f0x18_64;
                    v50->f0x20_64 = v53->f0x20_64;
                    v50->f0x28_64 = v53->f0x28_64;
                    v50->f0x30_64 = v53->f0x30_64;
                    *(uint128_u *)((void *)v50 + 56) = *(uint128_u *)((void *)v53 + 56);
                    v50->f0x48_32 = v53->f0x48_32;
                continue_b40:
                    v53 = (void *)v53 + 80;
                    v50 = (void *)v50 + 80;
                } while ((uint64_t)v53 != v52 * 80 + (uint64_t)v48);
                v42 = (struct s_141e21df0_34 *)local_80;
                v12 = (struct s_141e21df0_33 *)local_a0;
                v42->f0xc_32 = local_98;
            }
            v42->f0x1c_32 = 0;
            v70 = v12->f0x1c_32;
            if (v70 != 0) {
                v71 = (void *)v12->f0x20_64;
                sub_142e7bd20((void *)v42 + 24, v70);
                v72 = (void *)v42->f0x20_64;
                v73 = 0;
                do {
                    v74 = v72 + v73;
                    if (v74 != NULL) {
                        v75 = v71 + v73;
                        *(uint32_u *)v74 = *(uint32_u *)v75;
                        *(uint64_u *)(v74 + 4) = *(uint64_u *)(v75 + 4);
                        *(uint64_u *)(v74 + 12) = *(uint64_u *)(v75 + 12);
                        *(uint64_u *)(v74 + 20) = *(uint64_u *)(v75 + 20);
                        *(uint32_u *)(v74 + 28) = *(uint32_u *)(v75 + 28);
                        *(uint8_t *)(v74 + 32) = *(uint8_t *)(v75 + 32);
                    }
                    v73 = v73 + 36;
                } while (((uint64_t)v70 << 2) + ((uint64_t)v70 << 5) != v73);
                v12 = (struct s_141e21df0_33 *)local_a0;
                v42->f0x1c_32 = v70;
            }
            v76 = v42->f0x2c_32;
            if (v76 != 0) {
                v77 = (void *)v42->f0x30_64;
                v78 = 0;
                for (;;) {
                    v79 = v77 + v78;
                    *(uint32_u *)(v79 + 12) = 0;
                    v80 = v79 + 16;
                    v81 = *(uint64_u *)v80;
                    if (v81 != 0) {
                        sub_144d9c130(v81);
                    }
                    v12 = (struct s_141e21df0_33 *)local_a0;
                    *(uint32_u *)(v79 + 8) = 0;
                    *(uint64_u *)v80 = 0;
                    v78 = v78 + 24;
                    if (((uint64_t)v76 << 3) + ((uint64_t)v76 << 4) == v78) break;
                }
            }
            v42->f0x2c_32 = 0;
            v82 = v12->f0x2c_32;
            if (v82 != 0) {
                v83 = (void *)v12->f0x30_64;
                v84 = (void *)v42->f0x30_64;
                if (v42->f0x28_32 < v82) {
                    if (v84 != NULL) {
                        sub_144d9c130(v84);
                    }
                    v85 = (struct s_141e21df0_39 *)local_80;
                    v85->f0x30_64 = 0;
                    v85->f0x28_32 = 0;
                    v84 = (void *)sub_144d9c140(8, ((uint64_t)v82 << 3) + ((uint64_t)v82 << 4));
                    v85->f0x30_64 = (uint64_t)v84;
                    if (v84 == NULL) {
                        __trap("bp");
                    }
                    v85->f0x28_32 = v82;
                }
                local_98 = ((uint64_t)v82 << 3) + ((uint64_t)v82 << 4);
                v86 = 0;
                do {
                    v87 = v84 + v86;
                    if (v87 == NULL) goto continue_b57;
                    v88 = v83 + v86;
                    *(uint32_u *)v87 = *(uint32_u *)v88;
                    v89 = v87 + 8;
                    *(uint128_u *)v89 = 0;
                    v90 = *(uint32_u *)(v88 + 12);
                    if (v90 == 0) goto continue_b57;
                    v91 = *(ptr_u *)(v88 + 16);
                    v92 = (uint64_t)v90 << 4;
                    v93 = (void *)sub_144d9c140(8, v92);
                    *(ptr_u *)(v87 + 16) = v93;
                    if (v93 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v89 = v90;
                    memcpy(v93, v91, v92);
                    *(uint32_u *)(v87 + 12) = v90;
                continue_b57:
                    v86 = v86 + 24;
                } while (local_98 != v86);
                v42 = (struct s_141e21df0_34 *)local_80;
                v12 = (struct s_141e21df0_33 *)local_a0;
                v42->f0x2c_32 = v82;
            }
            v42->f0x40_32 = v12->f0x40_32;
            v10 = (struct s_141e21df0_32 *)v12->f0x38_64;
            v42->f0x38_64 = (uint64_t)v10;
            v42->f0x4c_32 = 0;
            v94 = v12->f0x4c_32;
            if (v94 != 0) {
                v95 = (void *)v12->f0x50_64;
                sub_142779200((void *)v42 + 72, v94);
                ((uint64_t (*)(FD_ANYARGS))memcpy)(v42->f0x50_64, v95, (uint64_t)v94 << 4,   &v10);
                v42->f0x4c_32 = v94;
            }
        }
        v12 = (void *)v12 + 88;
    } while ((uint64_t)v12 != local_78);
    *(uint8_t *)&g_14a184038 = 1;
    return 1;
}

void sub_141e22710(uint32_t a1)
{
    void *v1, *v7, *v9, *v11, *v23, *v24, *v25, *v29, *v30, *v36, *v37, *v39, *v40, *v41, *v45, *v46,
        *v48, *v49, *v50, *v51, *v53, *v54, *v55, *v59, *v65, *v66, *v68, *v69, *v71, *v72, *v73, *v76,
        *v78, *v79, *v82, *v83, *v86;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v17, v21, v22, v26, v27, v28, v42, v43, v44, v56, v57, v58,
        v74, v75, v80, v87;
    uint64_t v4, v5, v6, v8, v10, v18, v19, v31, v33, v34, v35, v38, v47, v52, v60, v63, v64, v67, v70,
        v77, v81, v84, v85, v89;
    uint128_t v20;
    struct s_1420361c0_0 *v32;
    struct s_1435f2ac0_0 *v61;
    struct s_1435f2ac0_1 *v62;
    struct s_1420361c0_0 *v88;

    v1 = *(ptr_u *)&g_14a1e78d8;
    v2 = *(uint32_u *)&g_14a1e78d0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1552;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a1e78d8 = v5;
    *(uint32_u *)&g_14a1e78d0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1552;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b27;
            v10 = (uint64_t)v7 + 16 + v8 * 96;
            v11 = (void *)(v10 + 80);
            v12 = *(uint32_u *)v10;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = *(uint32_u *)&g_14a1e78d0;
            v16 = (v14 >> 16) ^ v14;
            v17 = (v15 - 1) & (v16 >> 7);
            v18 = v15;
            do {
                v19 = *(uint64_u *)&g_14a1e78d8 + (uint64_t)v17 * 1552;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 == 0) goto continue_b26;
                v22 = ctz32(v21);
                *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
                v23 = (void *)(v19 + v22 * 96);
                *(uint32_u *)(v23 + 16) = *(uint32_u *)v10;
                *(uint32_u *)(v23 + 24) = *(uint32_u *)(v10 + 8);
                v24 = v23 + 32;
                *(uint128_u *)v24 = 0;
                v25 = (void *)(v10 + 20);
                v26 = *(uint32_u *)v25;
                if (v26 == 0 || *(uint32_u *)(v10 + 16) != 0) {
                    v27 = v26;
                } else {
                    sub_145ebbcd0(v24, v26);
                    v28 = *(uint32_u *)v25;
                    if (v28 == 0) {
                        v27 = 0;
                    } else {
                        v29 = *(ptr_u *)(v10 + 24);
                        v30 = *(ptr_u *)(v23 + 40);
                        v31 = ((uint64_t)v28 << 4) + ((uint64_t)v28 << 6);
                        v32 = v29 + 8;
                        v33 = 0;
                        do {
                            if ((uint64_t)v30 + v33 != 0) {
                                v34 = (uint64_t)v29 + 56 + v33;
                                v35 = (uint64_t)v30 + 56 + v33;
                                *(uint64_u *)(v35 - 56) = *(uint64_u *)(v34 - 56);
                                *(uint128_u *)(v35 - 48) = 0;
                                sub_14032eb20(v30 + 8 + v33, (void *)v32 + v33);
                                *(uint64_u *)(v35 - 32) = *(uint64_u *)(v34 - 32);
                                *(uint64_u *)(v35 - 24) = *(uint64_u *)(v34 - 24);
                                *(uint64_u *)(v35 - 16) = *(uint64_u *)(v34 - 16);
                                *(uint64_u *)(v35 - 8) = *(uint64_u *)(v34 - 8);
                                *(uint128_u *)v35 = *(uint128_u *)v34;
                                *(uint32_u *)(v35 + 16) = *(uint32_u *)(v34 + 16);
                            }
                            v33 = v33 + 80;
                        } while (v31 != v33);
                        do {
                            sub_1420361c0(v32);
                            v32 = (void *)v32 + 80;
                            v31 = v31 - 80;
                        } while (v31 != 0);
                        v27 = *(uint32_u *)v25;
                    }
                }
                v36 = (void *)(v10 + 16);
                *(uint32_u *)v24 = *(uint32_u *)v36;
                *(uint32_u *)v36 = 0;
                *(uint32_u *)(v23 + 36) = v27;
                *(uint32_u *)v25 = 0;
                v37 = v23 + 40;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint64_u *)v37 = 0;
                v39 = (void *)(v10 + 24);
                *(uint64_u *)v37 = *(uint64_u *)v39;
                *(uint64_u *)v39 = 0;
                *(uint32_u *)v36 = 0;
                v40 = v23 + 48;
                *(uint128_u *)v40 = 0;
                v41 = (void *)(v10 + 36);
                v42 = *(uint32_u *)v41;
                if (v42 == 0 || *(uint32_u *)(v10 + 32) != 0) {
                    v43 = v42;
                } else {
                    sub_142e7bd20(v40, v42);
                    v44 = *(uint32_u *)v41;
                    if (v44 == 0) {
                        v43 = 0;
                    } else {
                        v45 = *(ptr_u *)(v10 + 40);
                        v46 = *(ptr_u *)(v23 + 56);
                        v47 = 0;
                        do {
                            v48 = v46 + v47;
                            if (v48 != NULL) {
                                v49 = v45 + v47;
                                *(uint32_u *)v48 = *(uint32_u *)v49;
                                *(uint64_u *)(v48 + 4) = *(uint64_u *)(v49 + 4);
                                *(uint64_u *)(v48 + 12) = *(uint64_u *)(v49 + 12);
                                *(uint64_u *)(v48 + 20) = *(uint64_u *)(v49 + 20);
                                *(uint32_u *)(v48 + 28) = *(uint32_u *)(v49 + 28);
                                *(uint8_t *)(v48 + 32) = *(uint8_t *)(v49 + 32);
                            }
                            v47 = v47 + 36;
                        } while (((uint64_t)v44 << 2) + ((uint64_t)v44 << 5) != v47);
                        v43 = *(uint32_u *)v41;
                    }
                }
                v50 = (void *)(v10 + 32);
                *(uint32_u *)v40 = *(uint32_u *)v50;
                *(uint32_u *)v50 = 0;
                *(uint32_u *)(v23 + 52) = v43;
                *(uint32_u *)v41 = 0;
                v51 = v23 + 56;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint64_u *)v51 = 0;
                v53 = (void *)(v10 + 40);
                *(uint64_u *)v51 = *(uint64_u *)v53;
                *(uint64_u *)v53 = 0;
                *(uint32_u *)v50 = 0;
                v54 = v23 + 64;
                *(uint128_u *)v54 = 0;
                v55 = (void *)(v10 + 52);
                v56 = *(uint32_u *)v55;
                if (v56 == 0 || *(uint32_u *)(v10 + 48) != 0) {
                    v57 = v56;
                } else {
                    sub_14586fd90(v54, v56);
                    v58 = *(uint32_u *)v55;
                    if (v58 == 0) {
                        v57 = 0;
                    } else {
                        v59 = *(ptr_u *)(v10 + 56);
                        v60 = ((uint64_t)v58 << 3) + ((uint64_t)v58 << 4);
                        v61 = (struct s_1435f2ac0_0 *)(*(uint64_u *)(v23 + 72) + 8);
                        v62 = v59 + 8;
                        v63 = v60;
                        do {
                            if ((uint64_t)v61 != 8) {
                                *(uint32_u *)((void *)v61 - 8) = *(uint32_u *)((void *)v62 - 8);
                                *(uint128_u *)v61 = 0;
                                sub_1435f2ac0(v61, v62);
                            }
                            v61 = (void *)v61 + 24;
                            v62 = (void *)v62 + 24;
                            v63 = v63 - 24;
                        } while (v63 != 0);
                        v64 = 0;
                        do {
                            v65 = v59 + v64;
                            *(uint32_u *)(v65 + 12) = 0;
                            v66 = v65 + 16;
                            v67 = *(uint64_u *)v66;
                            if (v67 != 0) {
                                sub_144d9c130(v67);
                            }
                            *(uint32_u *)(v65 + 8) = 0;
                            *(uint64_u *)v66 = 0;
                            v64 = v64 + 24;
                        } while (v60 != v64);
                        v57 = *(uint32_u *)v55;
                    }
                }
                v68 = (void *)(v10 + 48);
                *(uint32_u *)v54 = *(uint32_u *)v68;
                *(uint32_u *)v68 = 0;
                *(uint32_u *)(v23 + 68) = v57;
                *(uint32_u *)v55 = 0;
                v69 = v23 + 72;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint64_u *)v69 = 0;
                v71 = (void *)(v10 + 56);
                *(uint64_u *)v69 = *(uint64_u *)v71;
                *(uint64_u *)v71 = 0;
                *(uint32_u *)v68 = 0;
                *(uint32_u *)(v23 + 88) = *(uint32_u *)(v10 + 72);
                *(uint64_u *)(v23 + 80) = *(uint64_u *)(v10 + 64);
                v72 = v23 + 96;
                *(uint128_u *)v72 = 0;
                v73 = (void *)(v10 + 84);
                v74 = *(uint32_u *)v73;
                v75 = *(uint32_u *)v11;
                if (((v75 != 0) | (v74 == 0)) != 1) {
                    sub_142779200(v72, v74);
                    v76 = v23 + 104;
                    memcpy(*(uint64_u *)v76, *(uint64_u *)(v10 + 88), (uint64_t)*(uint32_u *)v73 << 4);
                    v77 = *(uint64_u *)v76;
                    *(uint64_u *)v72 = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                    }
                } else {
                    *(uint32_u *)v72 = v75;
                    *(uint32_u *)(v23 + 100) = v74;
                    *(uint32_u *)v73 = 0;
                }
                v78 = v23 + 104;
                *(uint64_u *)v78 = 0;
                *(uint64_u *)v78 = *(uint64_u *)(v10 + 88);
                *(uint8_t *)v9 = 128;
                *(uint128_u *)v11 = 0;
                v79 = *(ptr_u *)v71;
                v80 = *(uint32_u *)v55;
                if (v80 != 0) {
                    v81 = 0;
                    do {
                        v82 = v79 + v81;
                        *(uint32_u *)(v82 + 12) = 0;
                        v83 = v82 + 16;
                        v84 = *(uint64_u *)v83;
                        if (v84 != 0) {
                            sub_144d9c130(v84);
                        }
                        *(uint32_u *)(v82 + 8) = 0;
                        *(uint64_u *)v83 = 0;
                        v81 = v81 + 24;
                    } while (((uint64_t)v80 << 3) + ((uint64_t)v80 << 4) != v81);
                    v79 = *(ptr_u *)v71;
                }
                *(uint32_u *)v55 = 0;
                if (v79 != NULL) {
                    sub_144d9c130(v79);
                }
                *(uint32_u *)v68 = 0;
                *(uint64_u *)v71 = 0;
                *(uint32_u *)v41 = 0;
                v85 = *(uint64_u *)v53;
                if (v85 != 0) {
                    sub_144d9c130(v85);
                }
                *(uint32_u *)v50 = 0;
                *(uint64_u *)v53 = 0;
                v86 = *(ptr_u *)v39;
                v87 = *(uint32_u *)v25;
                if (v87 != 0) {
                    v88 = v86 + 8;
                    v89 = ((uint64_t)v87 << 4) + ((uint64_t)v87 << 6);
                    do {
                        sub_1420361c0(v88);
                        v88 = (void *)v88 + 80;
                        v89 = v89 - 80;
                    } while (v89 != 0);
                    v86 = *(ptr_u *)v39;
                }
                *(uint32_u *)v25 = 0;
                if (v86 != NULL) {
                    sub_144d9c130(v86);
                }
                *(uint32_u *)v36 = 0;
                *(uint64_u *)v39 = 0;
                v18 = *(uint32_u *)&g_14a1e78d0;
            continue_b26:
                v17 = (v17 + 1) & (uint32_t)(v18 - 1);
            } while ((uint16_t)v21 == 0);
        continue_b27:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1552;
    } while ((uint64_t)v7 != (uint64_t)v2 * 1552 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
