#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df5350.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140088c70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401989b0.h"
#include "unsorted/1401989f0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140253860.h"
#include "unsorted/140f94dd0.h"
#include "unsorted/14114d220.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/145335670.h"
#include "unsorted/145b89be0.h"

void sub_141df5350(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140f96120_0 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v27, v28,
        v30, v42, v44, v48, v49, v61, v65;
    void *v4, *v13, *v26, *v31, *v33, *v40, *v45, *v46, *v53, *v66;
    uint128_t v10, v14, v41, v59;
    uint64_t v22, v25, v29, v32, v34, v35, v39, v43, v50, v51, v54, v58, v63, v64, v67;
    struct s_144dd3550_0 *v36;
    struct s_141df5350_37 *v37;
    int8_t v38, v57;
    struct s_141df5350_32 *v47;
    struct s_141df5350_36 *v52;
    struct s_144dd3550_0 *v55;
    struct s_141df5350_33 *v56;
    struct s_141df5350_34 *v60;
    struct s_141df5350_35 *v62, *v68;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[16];
    uint8_t local_d8[40];
    uint64_t local_b0;
    uint8_t local_a8[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v1 = sub_144e7e0f0(sub_144ddb100(0), a1, 150) == 0;
    }
    if (a2 == 0) {
        return;
    }
    v2 = (struct s_140f96120_0 *)sub_144e7e0f0(sub_144ddb100(0), a2, 150);
    if ((v1 | (v2 == NULL)) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_149e57650;
    v4 = *(ptr_u *)&g_149e57658;
    local_114 = a2;
    if (v3 == 0) {
        v5 = a2;
        v6 = v3 << 4;
    } else {
        v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = v4 + (uint64_t)v12 * 8464;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 528) == a1) {
                        v18 = v17 | (v12 << 4);
                        if (v18 == -1) {
                            v5 = local_114;
                            v6 = v3 << 4;
                            goto L_b22;
                        }
                        v19 = v3 << 4;
                        if (v18 == v19) {
                            v6 = v18;
                        } else {
                            v6 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 8464 + (v6 & 0xf)))) break;
                                v20 = v6 + 1;
                                if (v19 == v20) {
                                    v6 = v19;
                                    break;
                                }
                                v6 = v20;
                            }
                        }
                        v5 = local_114;
                        goto L_b22;
                    }
                    v21 = (v16 - 1) & v16;
                    if (v21 == 0) break;
                    v16 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v5 = local_114;
                break;
            }
            v11 = v12 + 1;
        }
        v6 = v3 << 4;
    }
L_b22:
    v22 = (v6 & 0xf) * 528 + (uint64_t)(v6 >> 4) * 8464;
    if (v22 == (uint64_t)(v3 & 0xfffffff) * 8464) {
        *(uint32_u *)local_a8 = a1;
        sub_145b89be0(local_100, local_a8);
        if (*(uint8_t *)&local_100[16] != 1) {
            return;
        }
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 0;
        sub_140f96120(v2, local_a8);
        v23 = *(uint32_u *)&local_a8[8];
        if (v23 == 0) {
            v24 = *(uint32_u *)&local_100[12];
            v25 = (uint64_t)(v24 & 0xf) * 528 + ((uint64_t)(v24 >> 4) * 8464 + *(uint64_u *)local_100);
            v26 = (void *)(v25 + 28);
            v27 = *(uint32_u *)v26;
            *(uint32_u *)v26 = v27 + 1;
            v28 = local_114;
            v29 = ((uint64_t)v27 << 4) + v25;
            *(uint64_u *)(v29 + 32) = 0;
            *(uint32_u *)(v29 + 40) = v28;
        } else {
            v30 = *(uint32_u *)&local_100[12];
            v31 = *(ptr_u *)local_a8;
            v32 = (uint64_t)(v30 & 0xf) * 528 + ((uint64_t)(v30 >> 4) * 8464 + *(uint64_u *)local_100);
            v33 = (void *)(v32 + 24);
            v34 = 0;
            do {
                v35 = *(uint64_u *)(v31 + v34);
                v36 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_145213fe0((uint8_t)v35, (uint32_t)(v35 >> 32), local_d8);
                v37 = (struct s_141df5350_37 *)sub_144dd3550(v36, *(uint32_u *)local_d8, 322);
                if (v37 == NULL) goto continue_b58;
                sub_140198bb0(local_d8, (void *)v37 + 5, v37->f0x4_8);
                v38 = *(uint8_t *)&local_d8[23];
                v39 = *(uint64_u *)local_d8;
                if (((v39 == 0) | (v38 == -128)) == 0) {
                    v40 = (void *)(v32 + 28);
                    if (*(uint32_u *)v40 != *(uint32_u *)v33) {
                        sub_14114d220(local_e8, v38 < 0 ? (uint64_t)local_d8 : v39);
                        v41 = *(uint128_t *)local_e8;
                        if (v41 != 0) {
                            local_88 = v41;
                            sub_145335670(&local_88, &local_b0);
                            v42 = *(uint32_u *)v40;
                            v43 = local_b0;
                            *(uint32_u *)v40 = v42 + 1;
                            v44 = local_114;
                            v45 = v33 + ((uint64_t)v42 << 4);
                            *(uint64_u *)(v45 + 8) = v43;
                            *(uint32_u *)(v45 + 16) = v44;
                        }
                    }
                }
                sub_1401989b0(local_d8);
            continue_b58:
                v34 = v34 + 8;
            } while ((uint64_t)v23 << 3 != v34);
        }
    } else {
        v46 = v4 + v22;
        v47 = v46 + 16;
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 0;
        sub_140f96120(v2, local_a8);
        v48 = *(uint32_u *)&local_a8[8];
        local_110 = (uint64_t)v47;
        if (v48 == 0) {
            v49 = *(uint32_u *)(v46 + 28);
            v50 = (uint64_t)v49 << 4;
            if (v49 != 0) {
                v51 = v50;
                do {
                    if (v47->f0x10_64 == 0) {
                        v47->f0x18_32 = v5;
                        return;
                    }
                    v47 = (void *)v47 + 16;
                    v51 = v51 - 16;
                } while (v51 != 0);
            }
            if (v49 != *(uint32_u *)(v46 + 24)) {
                v52 = (struct s_141df5350_36 *)local_110;
                v47 = (void *)v52 + v50;
                v52->f0xc_32 = v49 + 1;
                v47->f0x10_64 = 0;
                v47->f0x18_32 = v5;
            }
        } else {
            v53 = *(ptr_u *)local_a8;
            local_108 = (uint64_t)v46 + 32;
            *(ptr_u *)&local_d8[32] = v53 + ((uint64_t)v48 << 3);
            do {
                v54 = *(uint64_u *)v53;
                v55 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_145213fe0((uint8_t)v54, (uint32_t)(v54 >> 32), local_100);
                v56 = (struct s_141df5350_33 *)sub_144dd3550(v55, *(uint32_u *)local_100, 322);
                if (v56 == NULL) goto continue_b39;
                sub_140198bb0(local_100, (void *)v56 + 5, v56->f0x4_8);
                v57 = *(uint8_t *)&local_100[23];
                v58 = *(uint64_u *)local_100;
                if (((v58 == 0) | (v57 == -128)) != 0) {
                    sub_1401989b0(local_100);
                } else {
                    sub_14114d220(local_d8, v57 < 0 ? (uint64_t)local_100 : v58);
                    v59 = *(uint128_t *)local_d8;
                    v60 = (struct s_141df5350_34 *)local_110;
                    if (v59 == 0) {
                        sub_1401989b0(local_100);
                    } else {
                        v61 = v60->f0xc_32;
                        if (v61 != 0) {
                            v62 = (struct s_141df5350_35 *)local_108;
                            v63 = (uint64_t)v61 << 4;
                            for (;;) {
                                v64 = v62->f0x0_64;
                                local_68 = v59;
                                sub_145335670(&local_68, local_e8);
                                if (v64 == *(uint64_u *)local_e8) break;
                                if (v63 == 16) {
                                    v65 = v61;
                                    v60 = (struct s_141df5350_34 *)local_110;
                                    v5 = local_114;
                                    goto L_b34;
                                }
                                v62 = (void *)v62 + 16;
                                v63 = v63 - 16;
                            }
                            v5 = local_114;
                            v62->f0x8_32 = v5;
                            sub_1401989b0(local_100);
                            goto continue_b39;
                        }
                        v65 = 0;
                    L_b34:
                        if (v65 == v60->f0x8_32) {
                            sub_1401989b0(local_100);
                        } else {
                            local_78 = v59;
                            sub_145335670(&local_78, local_e8);
                            v66 = (void *)local_108;
                            v67 = *(uint64_u *)local_e8;
                            v60->f0xc_32 = v61 + 1;
                            v68 = v66 + ((uint64_t)v61 << 4);
                            v68->f0x0_64 = v67;
                            v68->f0x8_32 = v5;
                            sub_1401989b0(local_100);
                        }
                    }
                }
            continue_b39:
                v53 = v53 + 8;
            } while ((uint64_t)v53 != *(uint64_u *)&local_d8[32]);
        }
    }
    return;
}
