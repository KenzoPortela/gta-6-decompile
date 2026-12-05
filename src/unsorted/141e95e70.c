#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e95e70.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140324330.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141e01130.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/144395650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b26d40.h"
#include "unsorted/145c12440.h"

void sub_141e95e70(struct s_145c12440_0 *a1)
{
    struct s_141e95e70_32 *v1;
    uint32_t v2, v9, v10, v12, v18, v20, v21, v22, v30, v31, v33, v34, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v70, v74, v75, v76, v77;
    uint64_t v3, v6, v8, v14, v23, v24, v25, v28, v47, v56, v57, v58, v59, v60, v61, v62, v63, v65, v67,
        v69, v71;
    struct s_141e95e70_33 *v4;
    void *v5, *v11, *v13, *v15, *v19, *v26, *v27, *v35, *v64, *v66, *v68, *v72;
    int32_t v7;
    struct s_141e95e70_35 *v16;
    struct s_141e95e70_36 *v17;
    bool v29;
    uint8_t v32;
    uint128_t v36, v73;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[128];
    uint8_t local_a8[64];

    local_150 = (uint64_t)a1;
    sub_145c12440(a1);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_a8, 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff00000055;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 85) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_a8);
    if (v4->f0x94_32 != -1) {
        sub_145b26d40(v4, local_150);
    }
    v7 = *(uint32_u *)(local_150 + 4);
    local_138 = v7;
    if (v7 < 1) {
        return;
    }
    v8 = 0;
    do {
        v9 = *(uint32_u *)&g_149ab13ac;
        if (v9 == *(uint32_u *)&g_149ab13a8) {
            v10 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v11 = (void *)sub_144d9c140(8, (uint64_t)v10 << 7);
            v12 = *(uint32_u *)&g_149ab13ac;
            v13 = *(ptr_u *)&g_149ab13b0;
            if (v12 != 0) {
                memcpy(v11, v13, (uint64_t)v12 << 7);
            }
            if (v13 == NULL) {
                v14 = v12;
            } else {
                sub_144d9c130(v13);
                v14 = *(uint32_u *)&g_149ab13ac;
            }
            *(ptr_u *)&g_149ab13b0 = v11;
            *(uint32_u *)&g_149ab13a8 = v10;
        } else {
            v14 = v9;
            v11 = *(ptr_u *)&g_149ab13b0;
        }
        *(uint32_u *)&g_149ab13ac = v14 + 1;
        v15 = v11 + ((uint64_t)(uint32_t)v14 << 7);
        if (v11 != NULL) {
            *(uint128_u *)v15 = 0;
            *(uint32_u *)(v15 + 120) = 0;
            *(uint32_u *)(v15 + 123) = 0;
        }
        v16 = (struct s_141e95e70_35 *)local_150;
        local_130 = v8;
        if ((uint8_t)sub_140324330(*(uint64_u *)(v16->f0x8_64 + (v8 << 3)), v15, local_128) == 0) goto continue_b25;
        v17 = *(ptr_u *)local_128;
        v18 = v17->f0x8_32;
        v19 = (void *)v17->f0x10_64;
        v20 = v18 << 4;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v21 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf)))) break;
                v22 = v21 + 1;
                if (v20 == v22) {
                    v21 = v20;
                    break;
                }
                v21 = v22;
            }
        }
        v23 = (uint64_t)(v18 & 0xfffffff) * 1808;
        local_148 = v23;
        v24 = (uint64_t)(v21 >> 4) * 1808 + (v21 & 0xf) * 112;
        if (v24 == v23) goto continue_b25;
        local_148 = local_148 + 16;
        local_168 = v20;
        local_160 = (uint64_t)v19;
        v25 = v24 + 16;
        do {
            v26 = v19 + v25;
            local_164 = v21;
            local_140 = (uint64_t)v26;
            local_158 = (uint64_t)v26 + 8;
            for (;;) {
                v27 = *(ptr_u *)&g_149ab13c0;
                v28 = *(uint32_u *)&g_149ab13b8;
                for (;;) {
                    v29 = (uint32_t)v28 == 0;
                    if (v29) {
                        v30 = 0;
                    } else {
                        v31 = *(uint32_u *)local_140;
                        v32 = (uint8_t)v31 & 0x7f;
                        v33 = v31 >> 7;
                        for (;;) {
                            v34 = v33 & (uint32_t)(v28 - 1);
                            v35 = v27 + (uint64_t)v34 * 272;
                            v36 = *(uint128_t *)v35;
                            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v37 != 0) {
                                v38 = (uint16_t)v37;
                                do {
                                    v39 = ctz32(v38);
                                    if (*(uint32_u *)(v35 + 16 + (v39 << 4)) != v31) goto continue_141e96169;
                                    v40 = (uint32_t)v28 << 4;
                                    v41 = v39 | (v34 << 4);
                                    if (v41 != v40) {
                                        v42 = local_164;
                                        v43 = v41;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) {
                                                v44 = v43;
                                                break;
                                            }
                                            v45 = v43 + 1;
                                            if (v40 == v45) {
                                                v44 = v40;
                                                break;
                                            }
                                            v43 = v45;
                                        }
                                        v46 = local_168;
                                        v19 = (void *)local_160;
                                    } else {
                                        v44 = v40;
                                        v46 = local_168;
                                        v42 = local_164;
                                        v19 = (void *)local_160;
                                    }
                                    v47 = local_158;
                                    goto break_b64;
                                continue_141e96169:
                                    v48 = (v38 - 1) & v38;
                                    v38 = v48;
                                } while (v38 != 0);
                            }
                            v49 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                            if (v49 != 0) break;
                            v33 = v34 + 1;
                        }
                        v50 = *(uint32_u *)&g_149ab13bc;
                        if (v50 != (uint32_t)v28 * 1392 / 100) {
                            v51 = ctz32(v49);
                            *(uint8_t *)(v35 + v51) = v32;
                            *(uint32_u *)&g_149ab13bc = *(uint32_u *)&g_149ab13bc + 1;
                            v52 = (v34 << 4) | v51;
                            v27 = *(ptr_u *)&g_149ab13c0;
                            v53 = *(uint32_u *)&g_149ab13b8 << 4;
                            if (v52 != v53) {
                                v46 = local_168;
                                v19 = (void *)local_160;
                                v42 = local_164;
                                v47 = local_158;
                                v44 = v52;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
                                    v54 = v44 + 1;
                                    if (v53 == v54) {
                                        v44 = v53;
                                        break;
                                    }
                                    v44 = v54;
                                }
                            } else {
                                v44 = v52;
                                v47 = local_158;
                                v46 = local_168;
                                v42 = local_164;
                                v19 = (void *)local_160;
                            }
                            *(uint32_u *)(v27 + (uint64_t)(v44 >> 4) * 272 + ((v44 & 0xf) << 4) + 16) = *(uint32_u *)local_140;
                            goto break_b64;
                        }
                        v30 = v50;
                    }
                    v55 = v30 << 1;
                    v56 = mulhi_u64((uint64_t)(v55 < 17 ? 16 : v55) * 100 + 86, 0x2f149902f149903) - 1;
                    v57 = (v56 >> 1) | v56;
                    v58 = (v57 >> 2) | v57;
                    v59 = (v58 >> 4) | v58;
                    v60 = (v59 >> 8) | v59;
                    v61 = ((v60 >> 16) | v60) + 1;
                    v62 = v61 >> 4;
                    v63 = v62 * 272;
                    v64 = (void *)sub_144d9c140(16, v63);
                    *(ptr_u *)&g_149ab13c0 = v64;
                    *(uint32_u *)&g_149ab13b8 = (uint32_t)(v61 >> 4);
                    v65 = 0;
                    do {
                        *(uint64_u *)(v64 + v65) = 0x8080808080808080;
                        *(uint64_u *)(v64 + v65 + 8) = 0x8080808080808080;
                        v65 = v65 + 272;
                    } while (v63 != v65);
                    if (v29) goto continue_b53;
                    v66 = v27;
                    do {
                        v67 = 0;
                        do {
                            v68 = v66 + v67;
                            if (sub_overflow_s8(0, *(uint8_t *)v68)) goto continue_b51;
                            v69 = (uint64_t)v66 + 16 + (v67 << 4);
                            v70 = *(uint32_u *)v69;
                            v71 = (v70 >> 7) & (uint32_t)(v62 + 0x1ffffff);
                            for (;;) {
                                v72 = v64 + v71 * 272;
                                v73 = *(uint128_t *)v72;
                                v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                if (v74 != 0) break;
                                v71 = ((uint32_t)v71 + 1) & (uint32_t)(v62 - 1);
                            }
                            v75 = ctz32(v74);
                            *(uint8_t *)(v72 + v75) = (uint8_t)v70 & 0x7f;
                            *(uint128_u *)(v72 + (v75 << 4) + 16) = *(uint128_u *)v69;
                            *(uint8_t *)v68 = 128;
                        continue_b51:
                            v67 = v67 + 1;
                        } while (v67 != 16);
                        v66 = v66 + 272;
                    } while ((uint64_t)v66 != (uint64_t)(uint32_t)v28 * 272 + (uint64_t)v27);
                continue_b53:
                    if (v27 == NULL) {
                        v27 = v64;
                        v28 = (uint32_t)(v61 >> 4);
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v27);
            }
        break_b64:
            *(uint64_u *)(v27 + (uint64_t)(v44 >> 4) * 272 + ((v44 & 0xf) << 4) + 24) = v47;
            v76 = v46;
            if (v42 == v46) goto continue_b72;
            v77 = v42 + 1;
            for (;;) {
                if (v77 >= v46) {
                    if (v77 == v46) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v77 >> 4) * 1808 + (v77 & 0xf)))) {
                    v76 = v77;
                    goto continue_b72;
                }
                v77 = v77 + 1;
            }
        continue_b72:
            v25 = (uint64_t)(v76 >> 4) * 1808 + (v76 & 0xf) * 112 + 16;
            v21 = v76;
        } while (v25 != local_148);
    continue_b25:
        v8 = local_130 + 1;
    } while (v8 != local_138);
    return;
}
