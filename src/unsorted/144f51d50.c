#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f51d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140058f30.h"
#include "unsorted/140073030.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f52410.h"
#include "unsorted/14522eca0.h"
#include "unsorted/145ed4080.h"

void sub_144f51d50(struct s_144f51d50_0 *a1, struct s_144f51d50_1 *a2)
{
    uint64_t v1, v57;
    uint32_t v2, v3, v4, v8, v12, v13, v14, v15, v17, v20, v21, v24, v25, v26, v27, v28, v29, v30, v32,
        v34, v35, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v56;
    struct s_140058f30_0 *v5;
    struct s_144f51d50_32 *v6;
    struct s_144f51d50_33 *v7;
    struct s_144f51d50_34 *v9;
    uint8_t v10, v33;
    struct s_144f51d50_35 *v11;
    bool v16, v31;
    void *v18, *v22, *v36, *v39, *v50, *v55, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69, *v70, *v71, *v72, *v73;
    uint128_t v19, v23, v40;
    uint8_t local_5c5;
    uint8_t local_5c4[4];
    uint64_t local_5c0;
    uint32_t local_5b8;
    uint8_t local_5b4[12];
    uint8_t local_5a8[48];
    uint8_t local_578[24];
    uint8_t local_558[1216];

    if ((uint8_t)sub_14522f190(a1->f0x8_16) == 0) {
        return;
    }
    local_5c0 = (uint64_t)a2;
    *(ptr_u *)&local_578[16] = local_558;
    *(uint64_u *)local_578 = 16;
    *(uint64_u *)local_558 = 0x8080808080808080;
    *(uint64_u *)&local_558[8] = 0x8080808080808080;
    *(uint64_u *)&local_558[80] = 0x8080808080808080;
    *(uint64_u *)&local_558[88] = 0x8080808080808080;
    *(uint64_u *)&local_558[160] = 0x8080808080808080;
    *(uint64_u *)&local_558[168] = 0x8080808080808080;
    *(uint64_u *)&local_558[240] = 0x8080808080808080;
    *(uint64_u *)&local_558[248] = 0x8080808080808080;
    *(uint64_u *)&local_558[320] = 0x8080808080808080;
    *(uint64_u *)&local_558[328] = 0x8080808080808080;
    *(uint64_u *)&local_558[400] = 0x8080808080808080;
    *(uint64_u *)&local_558[408] = 0x8080808080808080;
    *(uint64_u *)&local_558[480] = 0x8080808080808080;
    *(uint64_u *)&local_558[488] = 0x8080808080808080;
    *(uint64_u *)&local_558[560] = 0x8080808080808080;
    *(uint64_u *)&local_558[568] = 0x8080808080808080;
    *(uint64_u *)&local_558[640] = 0x8080808080808080;
    *(uint64_u *)&local_558[648] = 0x8080808080808080;
    *(uint64_u *)&local_558[720] = 0x8080808080808080;
    *(uint64_u *)&local_558[728] = 0x8080808080808080;
    *(uint64_u *)&local_558[800] = 0x8080808080808080;
    *(uint64_u *)&local_558[808] = 0x8080808080808080;
    *(uint64_u *)&local_558[880] = 0x8080808080808080;
    *(uint64_u *)&local_558[888] = 0x8080808080808080;
    *(uint64_u *)&local_558[960] = 0x8080808080808080;
    *(uint64_u *)&local_558[968] = 0x8080808080808080;
    *(uint64_u *)&local_558[1040] = 0x8080808080808080;
    *(uint64_u *)&local_558[1048] = 0x8080808080808080;
    *(uint64_u *)&local_558[1120] = 0x8080808080808080;
    *(uint64_u *)&local_558[1128] = 0x8080808080808080;
    *(uint64_u *)&local_558[1200] = 0x8080808080808080;
    *(uint64_u *)&local_558[1208] = 0x8080808080808080;
    if (a2->f0x4_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(uint32_u *)(*(uint64_u *)(local_5c0 + 8) + (v1 << 3));
            *(uint32_u *)local_5b4 = v2;
            sub_145ed4080(local_578, local_5a8, local_5b4);
            if (*(uint8_t *)&local_5a8[16] == 1) {
                v3 = *(uint32_u *)&local_5a8[12];
                *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_5a8 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v2;
            }
            v1 = v1 + 1;
            if (v1 >= *(uint32_u *)(local_5c0 + 4)) break;
        }
    }
    v4 = a1->f0x1c_32;
    v5 = (struct s_140058f30_0 *)local_5c0;
    if (v4 != 0) {
        v6 = (struct s_144f51d50_32 *)a1->f0x20_64;
        *(ptr_u *)&local_5a8[24] = (void *)v6 + (uint64_t)v4 * 24;
        do {
            v7 = (struct s_144f51d50_33 *)v6->f0x8_64;
            *(ptr_u *)&local_5a8[32] = v6;
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b33;
            v9 = (struct s_144f51d50_34 *)v7->f0x10_64;
            *(ptr_u *)&local_5a8[40] = (void *)v9 + (uint64_t)v8 * 56;
            do {
                v10 = v9->f0x4_8;
                *(ptr_u *)&local_5b4[4] = v9;
                if (v10 == 0) goto continue_b30;
                v11 = (struct s_144f51d50_35 *)sub_1400bf900(*(uint32_u *)*(uint64_u *)&local_5b4[4]);
                if (v11 == NULL) goto continue_b30;
                if (v11->f0x18_16 == 0) goto continue_b30;
                v12 = 0;
                do {
                    sub_144f52410(v11->f0x10_64, local_5a8, v12);
                    v13 = *(uint32_u *)local_578;
                    v14 = *(uint32_u *)local_5a8;
                    if (v13 != 0) {
                        v15 = v14 & 0x3fffff;
                        v16 = v15 == 0x3fffff;
                        if (v16) {
                            v17 = 0xffffffff;
                        } else {
                            v17 = v15;
                        }
                        v18 = *(ptr_u *)&local_578[16];
                        v19 = (uint8_t)v17 & 0x7f;
                        v20 = v17 >> 7;
                        for (;;) {
                            v21 = v20 & (v13 - 1);
                            v22 = v18 + (uint64_t)v21 * 80;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                for (;;) {
                                    v26 = ctz32(v25);
                                    v27 = *(uint32_u *)(v22 + ((uint64_t)v26 << 2) + 16) & 0x3fffff;
                                    if ((uint8_t)(v27 != 0x3fffff ? (uint32_t)((v15 == v27) & (v15 != 0x3fffff)) : (uint32_t)v16) != 0) {
                                        v5 = (struct s_140058f30_0 *)local_5c0;
                                        if ((v26 | (v21 << 4)) != -1) goto L_b29;
                                        goto break_b20;
                                    }
                                    v28 = (v25 - 1) & v25;
                                    if (v28 == 0) {
                                        v5 = (struct s_140058f30_0 *)local_5c0;
                                        break;
                                    }
                                    v25 = v28;
                                }
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                            v20 = v21 + 1;
                        }
                    }
                break_b20:
                    sub_140058f30(v5, v14);
                    v29 = *(uint32_u *)local_5a8;
                    v30 = v29 & 0x3fffff;
                    v31 = v30 == 0x3fffff;
                    v32 = v31 ? 0xffffffff : v30;
                    v33 = (uint8_t)v32 & 0x7f;
                    for (;;) {
                        v34 = *(uint32_u *)local_578;
                        if (v34 == 0) {
                            v35 = 0;
                        } else {
                            v36 = *(ptr_u *)&local_578[16];
                            v37 = v34 - 1;
                            v38 = v37 & (v32 >> 7);
                            for (;;) {
                                v39 = v36 + (uint64_t)v38 * 80;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v41 != 0) {
                                    local_5c5 = v30 != 0x3fffff;
                                    v42 = (uint16_t)v41;
                                    for (;;) {
                                        local_5b8 = v42;
                                        *(uint32_u *)local_5c4 = v31;
                                        v43 = *(uint32_u *)(v39 + ((uint64_t)ctz32(v42) << 2) + 16) & 0x3fffff;
                                        v5 = (struct s_140058f30_0 *)local_5c0;
                                        *(uint32_u *)local_5c4 = v43 != 0x3fffff ? (uint32_t)((v30 == v43) & local_5c5) : *(uint32_u *)local_5c4;
                                        if (*(uint8_t *)local_5c4 != 0) goto L_b29;
                                        v44 = local_5b8;
                                        v45 = (v44 - 1) & v44;
                                        if (v45 == 0) break;
                                        v42 = v45;
                                    }
                                }
                                v46 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                if (v46 == 0) goto continue_144f520c5;
                                v47 = *(uint32_u *)&local_578[4];
                                if (v47 == v34 * 1392 / 100) {
                                    v35 = v47;
                                    break;
                                }
                                v48 = ctz32(v46);
                                *(uint8_t *)(v39 + v48) = v33;
                                *(uint32_u *)&local_578[4] = *(uint32_u *)&local_578[4] + 1;
                                v49 = (v38 << 4) | v48;
                                v50 = *(ptr_u *)&local_578[16];
                                v51 = *(uint32_u *)local_578 << 4;
                                if (v49 == v51) {
                                    v52 = v49;
                                } else {
                                    v52 = v49;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v52 >> 4) * 80 + (v52 & 0xf)))) break;
                                        v53 = v52 + 1;
                                        if (v51 == v53) {
                                            v52 = v51;
                                            break;
                                        }
                                        v52 = v53;
                                    }
                                }
                                *(uint32_u *)(v50 + (uint64_t)(v52 >> 4) * 80 + ((uint64_t)(v52 & 0xf) << 2) + 16) = v29;
                                goto L_b29;
                            continue_144f520c5:
                                v38 = (v38 + 1) & v37;
                            }
                        }
                        sub_143108e30(local_578, v35 << 1);
                    }
                L_b29:
                    v54 = v12 + 1;
                    v12 = v54;
                } while (v12 < v11->f0x18_16);
            continue_b30:
                v9 = (struct s_144f51d50_34 *)(*(uint64_u *)&local_5b4[4] + 56);
            } while ((uint64_t)v9 != *(uint64_u *)&local_5a8[40]);
        continue_b33:
            v6 = (struct s_144f51d50_32 *)(*(uint64_u *)&local_5a8[32] + 24);
        } while ((uint64_t)v6 != *(uint64_u *)&local_5a8[24]);
    }
    v55 = *(ptr_u *)&local_578[16];
    v56 = *(uint32_u *)local_578;
    if (v56 != 0) {
        v57 = 0;
        do {
            v58 = v55 + v57;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v58 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v58 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v58 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v58 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v58 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v58 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v58 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v58 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v58 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v58 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v58 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v58 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v58 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v58 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v58 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v57 = v57 + 80;
        } while (((uint64_t)v56 << 4) + ((uint64_t)v56 << 6) != v57);
        v55 = *(ptr_u *)&local_578[16];
    }
    *(uint32_u *)&local_578[4] = 0;
    if ((void *)local_558 != v55 && v55 != NULL) {
        sub_144d9c130(v55);
    }
    return;
}
