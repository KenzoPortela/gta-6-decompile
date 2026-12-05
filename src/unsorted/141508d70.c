#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141508d70.h"
#include "unsorted/140006180.h"
#include "unsorted/14025f0d0.h"
#include "unsorted/140465670.h"
#include "unsorted/141ff7d70.h"

void sub_141508d70(void *a1, uint32_t a2)
{
    sub_141508d80(a1, a2); return;
}

void sub_141508d80(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v32, v38, v39, v41,
        v42, v45, v47, v48, v50, v51, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v74, v76, v78;
    bool v3, v75, v80, v84;
    uint64_t v5, v6, v21, v22, v23, v28, v29, v30, v31, v33, v34, v40, v43, v44, v60, v73;
    void *v8, *v12, *v24, *v35, *v36, *v49, *v52;
    uint128_t v9, v13, v25, v37, v53;
    uint8_t v46;
    int64_t v77, v79, v81, v82, v83;
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_14a9522e0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9522e0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9522e0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 == -1) {
                v4 = *(uint32_u *)&g_14a952320;
                if (v4 == 0) {
                    sub_140465670(&g_14a9522e0); return;
                }
                v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
                v7 = (v6 >> 33) ^ v6;
                v8 = *(ptr_u *)&g_14a952328;
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & (v4 - 1);
                    v12 = v8 + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        for (;;) {
                            v16 = ctz32(v15);
                            if (*(uint64_u *)(v12 + 16 + (v16 << 4)) == a1) {
                                v17 = (v11 << 4) | v16;
                                if (v17 == -1) {
                                    sub_140465670(&g_14a9522e0); return;
                                }
                                v18 = v17 >> 4;
                                v19 = v18;
                                v20 = v16 & 0xf;
                                v21 = v4;
                                for (;;) {
                                    v22 = v18;
                                    v23 = v22 * 272;
                                    v24 = v8 + v23;
                                    v25 = *(uint128_t *)v24;
                                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                                    v27 = v26 == 0 ? 16 : ctz32(v26);
                                    if (v18 != v19) {
                                        if (v27 == 0) break;
                                        *(ptr_u *)&local_78[8] = v24 + 16;
                                        *(uint32_u *)&local_78[20] = v21 - 1;
                                        *(uint64_u *)&local_78[24] = v27;
                                        v28 = 0;
                                        while ((v29 = *(uint64_u *)*(uint64_u *)&local_78[8], v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd, v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53, v32 = (((uint32_t)(v31 >> 33) ^ (uint32_t)v31) >> 7) & *(uint32_u *)&local_78[20], v19 - v32 + (v19 < v32 ? (uint32_t)v21 : 0) > v18 - v32 + (v18 < v32 ? (uint32_t)v21 : 0))) {
                                            *(uint64_u *)&local_78[8] = *(uint64_u *)&local_78[8] + 16;
                                            v28 = v28 + 1;
                                            if (*(uint64_u *)&local_78[24] == v28) {
                                                v33 = v27;
                                                goto L_b55;
                                            }
                                        }
                                        v34 = v20;
                                        v35 = v8 + (uint64_t)v19 * 272;
                                        v36 = *(ptr_u *)&local_78[8];
                                        *(uint8_t *)(v35 + v34) = *(uint8_t *)(v24 + v28);
                                        *(uint128_u *)(v35 + (v34 << 4) + 16) = *(uint128_u *)v36;
                                        v8 = *(ptr_u *)&g_14a952328;
                                        v24 = v8 + v23;
                                        v37 = *(uint128_t *)v24;
                                        v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                        v33 = v38 == 0 ? 16 : ctz32(v38);
                                    } else {
                                        v33 = v27;
                                        v28 = v20;
                                    }
                                    v39 = v33 - 1;
                                    if (v39 == (uint32_t)v28) {
                                        v19 = v22;
                                        v20 = v28;
                                    } else {
                                        v40 = (uint32_t)v28;
                                        *(uint8_t *)(v24 + v40) = *(uint8_t *)(v24 + v39);
                                        *(uint128_u *)(v24 + (v40 << 4) + 16) = *(uint128_u *)(v24 + ((uint64_t)v39 << 4) + 16);
                                        v8 = *(ptr_u *)&g_14a952328;
                                        v19 = v22;
                                        v20 = v39;
                                    }
                                L_b55:
                                    if ((uint32_t)v33 != 16) break;
                                    v41 = *(uint32_u *)&g_14a952320;
                                    v18 = (v18 + 1) & (v41 - 1);
                                    v21 = v41;
                                }
                                *(uint8_t *)(v8 + (uint64_t)v19 * 272 + v20) = 128;
                                *(uint32_u *)&g_14a952324 = *(uint32_u *)&g_14a952324 - 1;
                                sub_140465670(&g_14a9522e0); return;
                            }
                            v42 = (v15 - 1) & v15;
                            if (v42 == 0) break;
                            v15 = v42;
                        }
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            } else {
                v43 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
                v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                v45 = (v44 >> 33) ^ v44;
                v46 = (uint8_t)v45 & 0x7f;
                for (;;) {
                    v47 = *(uint32_u *)&g_14a952320;
                    if (v47 == 0) {
                        v48 = 0;
                    } else {
                        v49 = *(ptr_u *)&g_14a952328;
                        v50 = v47 - 1;
                        v51 = (v45 >> 7) & v50;
                        for (;;) {
                            v52 = v49 + (uint64_t)v51 * 272;
                            v53 = *(uint128_t *)v52;
                            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v54 != 0) {
                                v55 = (uint16_t)v54;
                                for (;;) {
                                    v56 = ctz32(v55);
                                    if (*(uint64_u *)(v52 + 16 + (v56 << 4)) == a1) {
                                        v57 = v47 << 4;
                                        v58 = v56 | (v51 << 4);
                                        if (v58 == v57) {
                                            v59 = v57;
                                            v60 = v59 >> 4;
                                            v61 = v59 & 0xf;
                                            *(uint32_u *)(v49 + v60 * 272 + (v61 << 4) + 24) = a2;
                                            sub_140465670(&g_14a9522e0); return;
                                        }
                                        v62 = v58;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v62 >> 4) * 272 + (v62 & 0xf)))) {
                                                v59 = v62;
                                                v60 = v59 >> 4;
                                                v61 = v59 & 0xf;
                                                *(uint32_u *)(v49 + v60 * 272 + (v61 << 4) + 24) = a2;
                                                sub_140465670(&g_14a9522e0); return;
                                            }
                                            v63 = v62 + 1;
                                            v62 = v63;
                                        } while (v57 != v62);
                                        v59 = v57;
                                        v60 = v59 >> 4;
                                        v61 = v59 & 0xf;
                                        *(uint32_u *)(v49 + v60 * 272 + (v61 << 4) + 24) = a2;
                                        sub_140465670(&g_14a9522e0); return;
                                    }
                                    v64 = (v55 - 1) & v55;
                                    if (v64 == 0) break;
                                    v55 = v64;
                                }
                            }
                            v65 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                            if (v65 != 0) break;
                            v51 = (v51 + 1) & v50;
                        }
                        v66 = *(uint32_u *)&g_14a952324;
                        if (v66 != v47 * 1392 / 100) {
                            v67 = ctz32(v65);
                            *(uint8_t *)(v52 + v67) = v46;
                            *(uint32_u *)&g_14a952324 = *(uint32_u *)&g_14a952324 + 1;
                            v68 = (v51 << 4) | v67;
                            v49 = *(ptr_u *)&g_14a952328;
                            v69 = *(uint32_u *)&g_14a952320 << 4;
                            if (v68 == v69) {
                                v70 = v68;
                            } else {
                                v70 = v68;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v70 >> 4) * 272 + (v70 & 0xf)))) break;
                                    v71 = v70 + 1;
                                    if (v69 == v71) {
                                        v70 = v69;
                                        break;
                                    }
                                    v70 = v71;
                                }
                            }
                            v72 = v70 & 0xf;
                            v60 = v70 >> 4;
                            *(uint64_u *)(v49 + v60 * 272 + (v72 << 4) + 16) = a1;
                            v61 = v72;
                            break;
                        }
                        v48 = v66;
                    }
                    sub_141ff7d70(v48 << 1);
                }
                *(uint32_u *)(v49 + v60 * 272 + (v61 << 4) + 24) = a2;
            }
            sub_140465670(&g_14a9522e0); return;
        }
        v73 = v1;
        v74 = *(uint32_u *)&g_14a9522e0;
        v75 = v1 == v74;
        *(uint32_u *)&g_14a9522e0 = v75 ? v1 + 0x10000 : v74;
        if (v1 != v74) {
            v1 = v75 ? v73 : (uint64_t)v74;
            continue;
        }
        v76 = ((uint32_t)*(uint64_u *)&g_14a9522f0 >> 7) & 0xffffff;
        v77 = *(uint64_u *)&g_14a9522f0;
        v78 = v76;
        while (v78 != 0) {
            if (v77 < 4294967296) {
                pause();
                v77 = *(uint64_u *)&g_14a9522f0;
            } else {
                v79 = *(uint64_u *)&g_14a9522f0;
                v80 = v77 == v79;
                *(uint64_u *)&g_14a9522f0 = v80 ? v77 + -4294967296 : v79;
                v81 = v80 ? v77 : v79;
                if (v77 == v81) goto L_b16;
                v77 = v81;
            }
            v78 = v78 - 1;
        }
        v82 = *(uint64_u *)&g_14a9522f0;
        do {
            *(uint64_u *)local_78 = v82;
            for (; v82 <= 4294967295; v82 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_14a9522f0, 1, local_78) != 0) goto L_b16;
            }
            v83 = *(uint64_u *)&g_14a9522f0;
            v84 = v82 == v83;
            *(uint64_u *)&g_14a9522f0 = v84 ? v82 + -4294967296 : v83;
            v82 = v84 ? v82 : v83;
        } while (*(uint64_u *)local_78 != (uint64_t)v82);
    L_b16:
        v1 = v73;
    }
}
