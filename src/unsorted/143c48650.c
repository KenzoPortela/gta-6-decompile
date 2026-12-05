#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c48650.h"
#include "unsorted/140006180.h"
#include "unsorted/140060540.h"
#include "unsorted/140465670.h"
#include "unsorted/1416786f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/1450c0820.h"

void sub_143c48650(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v8, v11, v12, v13, v16, v17, v18, v19, v20, v22, v23, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v38, v49, v56, v57, v58, v61, v62, v68, v70, v72;
    bool v3, v10, v69, v74, v78;
    uint64_t v4, v5, v6, v7, v24, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v52, v53, v54,
        v55, v66, v67;
    uint8_t v9;
    void *v14, *v21, *v48, *v51, *v59, *v63, *v64, *v65;
    uint128_t v15, v60;
    int64_t v71, v73, v75, v76, v77;
    uint64_t local_a8;
    uint8_t local_a0[56];

    local_a8 = (uint64_t)a2;
    v1 = *(uint32_u *)&g_1492d7c58;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1492d7c58;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492d7c58 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c48;
            v5 = *(uint64_u *)&g_1492d7c50;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            *(uint64_u *)&local_a0[32] = v8 >> 7;
            *(uint32_u *)&local_a0[12] = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            *(uint64_u *)&local_a0[40] = a1;
            for (;;) {
                v10 = (uint32_t)v4 == 0;
                if (v10) {
                    v11 = 0;
                } else {
                    v12 = *(uint64_u *)&local_a0[32];
                    for (;;) {
                        v13 = v12 & (uint32_t)(v4 - 1);
                        v14 = (void *)(v5 + (uint64_t)v13 * 272);
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = (uint16_t)v16;
                            do {
                                v18 = ctz32(v17);
                                if (*(uint64_u *)(v14 + 16 + (v18 << 4)) != a1) goto continue_143c4882b;
                                v19 = (uint32_t)v4 << 4;
                                v20 = v18 | (v13 << 4);
                                if (v20 != v19) {
                                    v21 = (void *)local_a8;
                                    v22 = v20;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)((v22 & 0xf) + ((uint64_t)(v22 >> 4) * 272 + v5)))) {
                                            v23 = v22;
                                            v24 = v23 >> 4;
                                            v25 = v23 & 0xf;
                                            sub_144e9e0a0((v25 << 4) + (v5 + v24 * 272) + 24, v21);
                                            sub_140465670(&g_1492d7c58); return;
                                        }
                                        v26 = v22 + 1;
                                        v22 = v26;
                                    } while (v19 != v22);
                                    v23 = v19;
                                } else {
                                    v23 = v19;
                                    v21 = (void *)local_a8;
                                }
                                v24 = v23 >> 4;
                                v25 = v23 & 0xf;
                                sub_144e9e0a0((v25 << 4) + (v5 + v24 * 272) + 24, v21);
                                sub_140465670(&g_1492d7c58); return;
                            continue_143c4882b:
                                v27 = (v17 - 1) & v17;
                                v17 = v27;
                            } while (v17 != 0);
                        }
                        v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                        if (v28 != 0) break;
                        v12 = v13 + 1;
                    }
                    v29 = *(uint32_u *)&g_1492d7c4c;
                    if (v29 != (uint32_t)v4 * 1392 / 100) {
                        v30 = ctz32(v28);
                        v31 = (uint32_t)v4 << 4;
                        v32 = (v13 << 4) | v30;
                        *(uint8_t *)(v14 + v30) = *(uint32_u *)&local_a0[12];
                        *(uint32_u *)&g_1492d7c4c = v29 + 1;
                        if (v32 != v31) {
                            v21 = (void *)local_a8;
                            v33 = v32;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v33 & 0xf) + ((uint64_t)(v33 >> 4) * 272 + v5)))) {
                                    v34 = v33;
                                    goto L_b56;
                                }
                                v35 = v33 + 1;
                                v33 = v35;
                            } while (v31 != v33);
                            v34 = v31;
                        } else {
                            v34 = v31;
                            v21 = (void *)local_a8;
                        }
                    L_b56:
                        v36 = v34 & 0xf;
                        v24 = v34 >> 4;
                        v37 = (v36 << 4) + (v24 * 272 + v5);
                        *(uint64_u *)(v37 + 16) = a1;
                        *(uint32_u *)(v37 + 24) = 0x80000000;
                        v25 = v36;
                        break;
                    }
                    v11 = v29;
                }
                v38 = v11 << 1;
                *(uint64_u *)&local_a0[24] = v5;
                v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
                v40 = (v39 >> 1) | v39;
                v41 = (v40 >> 2) | v40;
                v42 = (v41 >> 4) | v41;
                v43 = (v42 >> 8) | v42;
                v44 = ((v43 >> 16) | v43) + 1;
                v45 = v44 >> 4;
                v46 = v45 * 272;
                v5 = sub_144d9c140(16, v46);
                *(uint64_u *)&g_1492d7c50 = v5;
                *(uint64_u *)&local_a0[16] = v45;
                *(uint32_u *)&g_1492d7c48 = (uint32_t)(v44 >> 4);
                v47 = 0;
                do {
                    *(uint64_u *)(v5 + v47) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v5 + v47) + 8) = 0x8080808080808080;
                    v47 = v47 + 272;
                } while (v46 != v47);
                if (!v10) {
                    v48 = *(ptr_u *)&local_a0[24];
                    *(ptr_u *)&local_a0[48] = v48 + (uint64_t)(uint32_t)v4 * 272;
                    v49 = *(uint64_u *)&local_a0[16] - 1;
                    do {
                        v50 = 0;
                        do {
                            v51 = v48 + v50;
                            if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b36;
                            v52 = (uint64_t)v48 + 16 + (v50 << 4);
                            v53 = *(uint64_u *)v52;
                            v54 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                            v55 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                            v56 = (v55 >> 33) ^ v55;
                            v57 = v56 >> 7;
                            for (;;) {
                                v58 = v57 & v49;
                                v59 = (void *)(v5 + (uint64_t)v58 * 272);
                                v60 = *(uint128_t *)v59;
                                v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                if (v61 != 0) break;
                                v57 = v58 + 1;
                            }
                            v62 = ctz32(v61);
                            *(uint8_t *)(v59 + v62) = (uint8_t)v56 & 0x7f;
                            v63 = (void *)(v52 + 8);
                            v64 = v59 + (v62 << 4);
                            v65 = v64 + 24;
                            *(uint64_u *)(v64 + 16) = *(uint64_u *)v52;
                            *(uint32_u *)v65 = 0x80000000;
                            sub_1450c0820(v65, v63);
                            *(uint8_t *)v51 = 128;
                            sub_144e3af50(v63);
                        continue_b36:
                            v50 = v50 + 1;
                        } while (v50 != 16);
                        v48 = v48 + 272;
                    } while ((uint64_t)v48 != *(uint64_u *)&local_a0[48]);
                }
                v66 = *(uint64_u *)&local_a0[24];
                a1 = *(uint64_u *)&local_a0[40];
                if (v66 == 0) {
                    v4 = *(uint64_u *)&local_a0[16];
                } else {
                    sub_144d9c130(v66);
                    v4 = *(uint32_u *)&g_1492d7c48;
                    v5 = *(uint64_u *)&g_1492d7c50;
                }
            }
            sub_144e9e0a0((v25 << 4) + (v5 + v24 * 272) + 24, v21);
            sub_140465670(&g_1492d7c58); return;
        }
        v67 = v1;
        v68 = *(uint32_u *)&g_1492d7c58;
        v69 = v1 == v68;
        *(uint32_u *)&g_1492d7c58 = v69 ? v1 + 0x10000 : v68;
        if (v1 != v68) {
            v1 = v69 ? v67 : (uint64_t)v68;
            continue;
        }
        v70 = ((uint32_t)*(uint64_u *)&g_1492d7c68 >> 7) & 0xffffff;
        v71 = *(uint64_u *)&g_1492d7c68;
        v72 = v70;
        while (v72 != 0) {
            if (v71 < 4294967296) {
                pause();
                v71 = *(uint64_u *)&g_1492d7c68;
            } else {
                v73 = *(uint64_u *)&g_1492d7c68;
                v74 = v71 == v73;
                *(uint64_u *)&g_1492d7c68 = v74 ? v71 + -4294967296 : v73;
                v75 = v74 ? v71 : v73;
                if (v71 == v75) goto L_b16;
                v71 = v75;
            }
            v72 = v72 - 1;
        }
        v76 = *(uint64_u *)&g_1492d7c68;
        do {
            *(uint64_u *)local_a0 = v76;
            for (; v76 <= 4294967295; v76 = *(uint64_u *)local_a0) {
                if ((uint8_t)sub_140006180(&g_1492d7c68, 1, local_a0) != 0) goto L_b16;
            }
            v77 = *(uint64_u *)&g_1492d7c68;
            v78 = v76 == v77;
            *(uint64_u *)&g_1492d7c68 = v78 ? v76 + -4294967296 : v77;
            v76 = v78 ? v76 : v77;
        } while (*(uint64_u *)local_a0 != (uint64_t)v76);
    L_b16:
        v1 = v67;
    }
}
