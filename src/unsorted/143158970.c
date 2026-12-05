#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143158970.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/14312b240.h"
#include "unsorted/14312c290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14525fbb0.h"

void sub_143158970(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v20, v21, v33, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v48, v50, v54, v56;
    uint32_t v2, v3, v9, v10, v11, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v34, v49, v53, v57, v59, v61;
    bool v4, v8, v58, v63, v67;
    uint8_t v6;
    void *v7, *v12, *v43, *v45, *v47, *v51, *v55;
    uint128_t v13, v52;
    int64_t v60, v62, v64, v65, v66;
    uint8_t local_88[32];

    v1 = a1;
    v2 = *(uint32_u *)&g_1480030d8;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_1480030d8;
            v4 = v2 == v3;
            *(uint32_u *)&g_1480030d8 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_148002eb8;
            *(uint64_u *)&local_88[24] = *(uint64_u *)a2;
            *(uint32_u *)&local_88[16] = a1 >> 7;
            v6 = (uint8_t)a1 & 0x7f;
            *(uint32_u *)&local_88[12] = (v1 & 0xffffffffffffff00) | v6;
            v7 = *(ptr_u *)&g_148002ec0;
            *(uint32_u *)&local_88[20] = a1;
            for (;;) {
                v8 = (uint32_t)v5 == 0;
                if (v8) {
                    v9 = 0;
                } else {
                    v10 = *(uint32_u *)&local_88[16];
                    for (;;) {
                        v11 = v10 & (uint32_t)(v5 - 1);
                        v12 = v7 + (uint64_t)v11 * 208;
                        v13 = *(uint128_t *)v12;
                        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v14 != 0) {
                            v15 = (uint16_t)v14;
                            do {
                                v16 = ctz32(v15);
                                if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 12) != (uint32_t)v1) goto continue_143158b0e;
                                v17 = (uint32_t)v5 << 4;
                                v18 = v16 | (v11 << 4);
                                if (v18 == v17) {
                                    v19 = v17;
                                    v20 = v19 >> 4;
                                    v21 = v19 & 0xf;
                                    *(uint64_u *)(v7 + v20 * 208 + v21 * 12 + 20) = *(uint64_u *)&local_88[24];
                                    sub_140465670(&g_1480030d8); return;
                                }
                                v22 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v22 >> 4) * 208 + (v22 & 0xf)))) {
                                        v19 = v22;
                                        v20 = v19 >> 4;
                                        v21 = v19 & 0xf;
                                        *(uint64_u *)(v7 + v20 * 208 + v21 * 12 + 20) = *(uint64_u *)&local_88[24];
                                        sub_140465670(&g_1480030d8); return;
                                    }
                                    v23 = v22 + 1;
                                    v22 = v23;
                                } while (v17 != v22);
                                v19 = v17;
                                v20 = v19 >> 4;
                                v21 = v19 & 0xf;
                                *(uint64_u *)(v7 + v20 * 208 + v21 * 12 + 20) = *(uint64_u *)&local_88[24];
                                sub_140465670(&g_1480030d8); return;
                            continue_143158b0e:
                                v24 = (v15 - 1) & v15;
                                v15 = v24;
                            } while (v15 != 0);
                        }
                        v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                        if (v25 != 0) break;
                        v10 = v11 + 1;
                    }
                    v26 = *(uint32_u *)&g_148002ebc;
                    if (v26 != (uint32_t)v5 * 1392 / 100) {
                        v27 = ctz32(v25);
                        v28 = (uint32_t)v5 << 4;
                        v29 = (v11 << 4) | v27;
                        *(uint8_t *)(v12 + v27) = *(uint32_u *)&local_88[12];
                        *(uint32_u *)&g_148002ebc = v26 + 1;
                        if (v29 == v28) {
                            v30 = v28;
                        } else {
                            v31 = v29;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v31 >> 4) * 208 + (v31 & 0xf)))) {
                                    v30 = v31;
                                    goto L_b54;
                                }
                                v32 = v31 + 1;
                                v31 = v32;
                            } while (v28 != v31);
                            v30 = v28;
                        }
                    L_b54:
                        v21 = v30 & 0xf;
                        v20 = v30 >> 4;
                        v33 = v20 * 208 + (uint64_t)v7 + v21 * 12;
                        *(uint32_u *)(v33 + 16) = v1;
                        sub_14525fbb0(v33 + 20);
                        break;
                    }
                    v9 = v26;
                }
                v34 = v9 << 1;
                v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
                v36 = (v35 >> 1) | v35;
                v37 = (v36 >> 2) | v36;
                v38 = (v37 >> 4) | v37;
                v39 = (v38 >> 8) | v38;
                v40 = ((v39 >> 16) | v39) + 1;
                v41 = v40 >> 4;
                v42 = v41 * 208;
                v43 = (void *)sub_144d9c140(16, v42);
                *(ptr_u *)&g_148002ec0 = v43;
                *(uint32_u *)&g_148002eb8 = (uint32_t)(v40 >> 4);
                v44 = 0;
                do {
                    *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                    *(uint64_u *)(v43 + v44 + 8) = 0x8080808080808080;
                    v44 = v44 + 208;
                } while (v42 != v44);
                if (!v8) {
                    v45 = v7;
                    do {
                        v46 = 0;
                        do {
                            v47 = v45 + v46;
                            if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b36;
                            v48 = (uint64_t)v45 + 16 + v46 * 12;
                            v49 = *(uint32_u *)v48;
                            v50 = (v49 >> 7) & (uint32_t)(v41 + 0x1ffffff);
                            for (;;) {
                                v51 = v43 + v50 * 208;
                                v52 = *(uint128_t *)v51;
                                v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                if (v53 != 0) break;
                                v50 = ((uint32_t)v50 + 1) & (uint32_t)(v41 - 1);
                            }
                            v54 = ctz32(v53);
                            *(uint8_t *)(v51 + v54) = (uint8_t)v49 & 0x7f;
                            v55 = v51 + v54 * 12;
                            *(uint32_u *)(v55 + 24) = *(uint32_u *)(v48 + 8);
                            *(uint64_u *)(v55 + 16) = *(uint64_u *)v48;
                            *(uint8_t *)v47 = 128;
                        continue_b36:
                            v46 = v46 + 1;
                        } while (v46 != 16);
                        v45 = v45 + 208;
                    } while ((uint64_t)v45 != (uint64_t)(uint32_t)v5 * 208 + (uint64_t)v7);
                }
                v1 = *(uint32_u *)&local_88[20];
                if (v7 == NULL) {
                    v7 = v43;
                    v5 = (uint32_t)(v40 >> 4);
                } else {
                    sub_144d9c130(v7);
                    v7 = *(ptr_u *)&g_148002ec0;
                    v5 = *(uint32_u *)&g_148002eb8;
                }
            }
            *(uint64_u *)(v7 + v20 * 208 + v21 * 12 + 20) = *(uint64_u *)&local_88[24];
            sub_140465670(&g_1480030d8); return;
        }
        v56 = v2;
        v57 = *(uint32_u *)&g_1480030d8;
        v58 = v2 == v57;
        *(uint32_u *)&g_1480030d8 = v58 ? v2 + 0x10000 : v57;
        if (v2 != v57) {
            v2 = v58 ? v56 : (uint64_t)v57;
            continue;
        }
        v59 = ((uint32_t)*(uint64_u *)&g_1480030e8 >> 7) & 0xffffff;
        v60 = *(uint64_u *)&g_1480030e8;
        v61 = v59;
        while (v61 != 0) {
            if (v60 < 4294967296) {
                pause();
                v60 = *(uint64_u *)&g_1480030e8;
            } else {
                v62 = *(uint64_u *)&g_1480030e8;
                v63 = v60 == v62;
                *(uint64_u *)&g_1480030e8 = v63 ? v60 + -4294967296 : v62;
                v64 = v63 ? v60 : v62;
                if (v60 == v64) goto L_b16;
                v60 = v64;
            }
            v61 = v61 - 1;
        }
        v65 = *(uint64_u *)&g_1480030e8;
        do {
            *(uint64_u *)local_88 = v65;
            for (; v65 <= 4294967295; v65 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_1480030e8, 1, local_88) != 0) goto L_b16;
            }
            v66 = *(uint64_u *)&g_1480030e8;
            v67 = v65 == v66;
            *(uint64_u *)&g_1480030e8 = v67 ? v65 + -4294967296 : v66;
            v65 = v67 ? v65 : v66;
        } while (*(uint64_u *)local_88 != (uint64_t)v65);
    L_b16:
        v2 = v56;
    }
}
