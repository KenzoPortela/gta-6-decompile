#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433eaab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140054f30.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140117f00.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1410107b0.h"
#include "unsorted/141010d30.h"
#include "unsorted/141607eb0.h"
#include "unsorted/142b4db90.h"
#include "unsorted/1433e07d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/145464e40.h"
#include "unsorted/1455b05b0.h"
#include "unsorted/145acca10.h"

struct s_1433eaab0_0 *sub_1433eaab0(struct s_1433eaab0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_64 = 0xfffffff003fffff;
    a1->f0xc_32 = 0;
    a1->f0x10_32 = a3;
    a1->f0x14_8 = a1->f0x14_8 & 0xfc;
    return a1;
}

void sub_1433eaae0(uint64_t a1)
{
    struct s_1433eaae0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_1433eaae0_33 *v4;
    void *v5;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000052;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 82) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 != -1) {
        sub_145acca10(v4, a1 + 112); return;
    }
    return;
}

int8_t sub_1433eabd0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v11;
    void *v4;
    struct s_1433eabd0_32 *v10;

    if (a1 == 0) {
        return 0 & 1;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 272;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + 16 + (v8 << 4)) != a3) goto continue_1433eac2a;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0 & 1;
                }
                v10 = *(ptr_u *)(a2 + (uint64_t)(v9 >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
                return v10->f0x14_8 & 1;
            continue_1433eac2a:
                v11 = (v7 - 1) & v7;
                v7 = v11;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0 & 1;
}

int8_t sub_1433eac80(uint64_t a1, uint64_t a2)
{
    struct s_1433eac80_32 *v1;

    if (a2 == 0) {
        if (a1 == 0) {
            return 0;
        }
        v1 = (struct s_1433eac80_32 *)sub_1455b05b0(a1);
    } else {
        v1 = (struct s_1433eac80_32 *)sub_145464e40(a2);
    }
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xc1_8 == 4;
}

void sub_1433eacc0(struct s_1433eacc0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v15, v16, v17, v19, v21, v22, v23, v25, v32, v34, v36,
        v38, v39, v40, v41, v43, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v58, v60, v61, v63,
        v78, v79, v83, v84;
    void *v3, *v7, *v18, *v20, *v31, *v33, *v37, *v44, *v57, *v73, *v75, *v76, *v81;
    uint128_t v4, v8, v45, v82;
    uint64_t v13, v26, v27, v28, v30, v51, v59, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74,
        v77, v80;
    struct s_1433eacc0_32 *v14;
    struct s_1433eacc0_34 *v24;
    bool v29;
    struct s_1433eacc0_35 *v35;
    uint8_t v42;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = a1->f0x2940_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)a2;
        v3 = (void *)a1->f0x2948_64;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = v2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != v2) goto continue_1433ead46;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b10;
                    v13 = ((v11 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 272) + 24;
                    v14 = *(ptr_u *)v13;
                    v14->f0xc_32 = *(uint32_u *)&g_14abbef40;
                    v14->f0x14_8 = v14->f0x14_8 & 0xfd;
                    *(uint32_u *)(*(uint64_u *)v13 + 16) = a3;
                    return;
                continue_1433ead46:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    if ((int32_t)a3 <= 1 && a1->f0x2958_8 != 0) {
        return;
    }
    v16 = *(uint32_u *)a2;
    v17 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v16 % *(uint32_u *)&g_14abcc550) << 2));
    if (v17 == -1) {
        return;
    }
    v18 = *(ptr_u *)&g_14abcc538;
    v19 = v17;
    for (;;) {
        v20 = v18 + (uint64_t)v19 * 12;
        if (*(uint32_u *)v20 == v16) break;
        v21 = *(uint32_u *)(v20 + 8);
        if (v21 == -1) {
            return;
        }
        v19 = v21;
    }
    v22 = *(uint32_u *)(v20 + 4);
    if (v22 == -1) {
        return;
    }
    v23 = v22 & 0x3fffff;
    if (v23 == 0x3fffff) {
        return;
    }
    v24 = *(ptr_u *)&g_14875e4c8;
    if (v24->f0xc_32 == v24->f0x10_32) {
        return;
    }
    v25 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v23;
    v26 = v24->f0x20_64;
    for (;;) {
        if ((uint32_t)v26 == 0xfffffe) break;
        v27 = (uint64_t)(uint32_t)v26 << 2;
        v28 = v24->f0x20_64;
        v29 = v26 == v28;
        v24->f0x20_64 = v29 ? (*(uint32_u *)(v24->f0x28_64 + v27) & 0xffffff) | (v26 & 0xffffffff00000000) : v28;
        if (v26 != v28) {
            v26 = v29 ? v26 : v28;
        } else {
            v24->f0x10_32 = v24->f0x10_32 + 1;
            v30 = v24->f0x28_64 + v27;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v24->f0x30_32;
            v31 = (void *)v24->f0x0_64;
            if (v31 == NULL) break;
            v32 = v24->f0x8_32;
            local_70 = (uint64_t)a1;
            v33 = v31 + v32 * (uint32_t)v26;
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v33);
                a3 = (uint32_t)a3;
            }
            sub_1433eaab0(v33, *(uint32_u *)a2, a3);
            v34 = *(uint32_u *)&g_14abbef40;
            local_68 = (uint64_t)v33;
            *(uint32_u *)(v33 + 12) = v34;
            *(uint32_u *)(v33 + 4) = v25;
            sub_1451d0a60(&local_5c, v25, *(uint32_u *)&g_14abcc4c4);
            sub_144fefc40(v33 + 8, local_5c, (__clobbered_r8 & 0xffffffffffff0000) | 25);
            for (;;) {
                v35 = (struct s_1433eacc0_35 *)local_70;
                do {
                    v36 = v35->f0x2940_32;
                    v37 = (void *)v35->f0x2948_64;
                    if (v36 == 0) {
                        v38 = 0;
                        v39 = 0;
                    } else {
                        v40 = *(uint32_u *)a2;
                        v41 = v36 - 1;
                        v42 = (uint8_t)v40 & 0x7f;
                        v43 = (v40 >> 7) & v41;
                        for (;;) {
                            v44 = v37 + (uint64_t)v43 * 272;
                            v45 = *(uint128_t *)v44;
                            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v46 != 0) {
                                v47 = (uint16_t)v46;
                                do {
                                    v48 = ctz32(v47);
                                    if (*(uint32_u *)(v44 + 16 + (v48 << 4)) != v40) goto continue_1433eaf8d;
                                    v49 = v36 << 4;
                                    v50 = v48 | (v43 << 4);
                                    if (v50 == v49) {
                                        return;
                                    }
                                    v51 = v50;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)((uint32_t)v51 >> 4) * 272 + ((uint32_t)v51 & 0xf)))) {
                                            return;
                                        }
                                        if (v49 - 1 != (uint32_t)v51) {
                                            v51 = (uint32_t)(v51 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    return;
                                continue_1433eaf8d:
                                    v52 = (v47 - 1) & v47;
                                    v47 = v52;
                                } while (v47 != 0);
                            }
                            v53 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                            if (v53 != 0) break;
                            v43 = (v43 + 1) & v41;
                        }
                        v54 = v35->f0x2944_32;
                        if (v54 != v36 * 1392 / 100) {
                            v55 = ctz32(v53);
                            *(uint8_t *)(v44 + v55) = v42;
                            v35->f0x2944_32 = v35->f0x2944_32 + 1;
                            v56 = (v43 << 4) | v55;
                            v57 = (void *)v35->f0x2948_64;
                            v58 = v35->f0x2940_32 << 4;
                            if (v56 != v58) {
                                v59 = local_68;
                                v60 = v56;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v57 + (uint64_t)(v60 >> 4) * 272 + (v60 & 0xf)))) break;
                                    v61 = v60 + 1;
                                    if (v58 == v61) {
                                        v60 = v58;
                                        break;
                                    }
                                    v60 = v61;
                                }
                            } else {
                                v60 = v56;
                                v59 = local_68;
                            }
                            v62 = ((v60 & 0xf) << 4) + ((uint64_t)v57 + (uint64_t)(v60 >> 4) * 272);
                            *(uint32_u *)(v62 + 16) = *(uint32_u *)a2;
                            *(uint64_u *)(v62 + 24) = v59;
                            return;
                        }
                        v38 = v54;
                        v39 = v36;
                    }
                    v63 = v38 << 1;
                    v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                    v65 = (v64 >> 1) | v64;
                    v66 = (v65 >> 2) | v65;
                    v67 = (v66 >> 4) | v66;
                    v68 = (v67 >> 8) | v67;
                    v69 = ((v68 >> 16) | v68) + 1;
                    v70 = (v69 >> 4) * 272;
                    v71 = sub_144d9c140(16, v70);
                    v35 = (struct s_1433eacc0_35 *)local_70;
                    v35->f0x2948_64 = v71;
                    v35->f0x2940_32 = (uint32_t)(v69 >> 4);
                    v72 = 0;
                    do {
                        *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v71 + v72) + 8) = 0x8080808080808080;
                        v72 = v72 + 272;
                    } while (v70 != v72);
                    if (v39 == 0) continue;
                    v73 = v37;
                    do {
                        v74 = 0;
                        do {
                            v75 = v73 + v74;
                            if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b47;
                            v76 = (void *)v35->f0x2948_64;
                            v77 = (uint64_t)v73 + 16 + (v74 << 4);
                            v78 = *(uint32_u *)v77;
                            v79 = v35->f0x2940_32 - 1;
                            v80 = (v78 >> 7) & v79;
                            for (;;) {
                                v81 = v76 + v80 * 272;
                                v82 = *(uint128_t *)v81;
                                v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                                if (v83 != 0) break;
                                v80 = ((uint32_t)v80 + 1) & v79;
                            }
                            v84 = ctz32(v83);
                            *(uint8_t *)(v81 + v84) = (uint8_t)v78 & 0x7f;
                            *(uint128_u *)(v81 + (v84 << 4) + 16) = *(uint128_u *)v77;
                            *(uint8_t *)v75 = 128;
                        continue_b47:
                            v74 = v74 + 1;
                        } while (v74 != 16);
                        v73 = v73 + 272;
                    } while ((uint64_t)v73 != (uint64_t)v39 * 272 + (uint64_t)v37);
                } while (v37 == NULL);
                sub_144d9c130(v37);
            }
        }
    }
    __trap("bp");
}
