#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14300a4b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14076b190.h"
#include "unsorted/1418e9dc0.h"
#include "unsorted/14300a400.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457d9890.h"
#include "unsorted/1457d98e0.h"

void sub_14300a4b0(uint64_t a1, void *a2)
{
    sub_14300a4c0(a2); return;
}

void sub_14300a4c0(void *a1)
{
    struct s_144079490_0 *v1;
    uint32_t v2, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v26, v27, v30, v39, v40, v48, v52, v53,
        v54, v55, v57, v59, v60, v61, v63, v65, v66;
    struct s_14300a4c0_32 *v3, *v5;
    uint64_t v4, v6, v7, v22, v23, v29, v31, v32, v33, v34, v41, v49, v50;
    void *v8, *v13, *v24, *v35, *v37, *v42, *v43, *v44, *v46, *v47, *v56, *v58, *v62, *v64;
    uint128_t v10, v14, v25, v38;
    struct s_14300a4c0_33 *v28;
    struct s_14300a400_0 *v36;
    struct s_14300a400_0 *v45;
    struct s_14300a400_0 *v51;
    uint8_t local_88[72];

    v1 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_1457d9890(v1, a1, local_88);
    v2 = *(uint32_u *)&local_88[32];
    v3 = *(ptr_u *)&local_88[40];
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (v5->f0x0_32 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b45;
            v5 = (void *)v5 + 40;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = *(uint32_u *)&g_147f027c8;
        v7 = v6;
        for (;;) {
            if ((uint32_t)v6 == 0) {
                v6 = 0;
            } else {
                v8 = *(ptr_u *)&g_147f027d0;
                v9 = *(uint32_u *)((void *)v3 + (uint64_t)(uint32_t)v4 * 40);
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & (uint32_t)(v6 - 1);
                    v13 = v8 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(v13 + 16 + (v17 << 4)) != v9) goto continue_14300a5a0;
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) goto break_b40;
                            v19 = v18 >> 4;
                            v20 = v19;
                            v21 = v17 & 0xf;
                            for (;;) {
                                v22 = v19;
                                v23 = v22 * 272;
                                v24 = v8 + v23;
                                v25 = *(uint128_t *)v24;
                                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                                v27 = v26 == 0 ? 16 : ctz32(v26);
                                if (v19 != v20) {
                                    if (v27 == 0) break;
                                    *(uint64_u *)&local_88[48] = v23;
                                    *(ptr_u *)&local_88[64] = v8;
                                    *(ptr_u *)&local_88[56] = v24;
                                    v28 = v24 + 16;
                                    v29 = 0;
                                    for (;;) {
                                        v30 = (v28->f0x0_32 >> 7) & (uint32_t)(v7 + 0x1ffffff);
                                        if (v20 - v30 + (v20 < v30 ? (uint32_t)v7 : 0) <= v19 - v30 + (v19 < v30 ? (uint32_t)v7 : 0)) break;
                                        v29 = v29 + 1;
                                        if (v27 == v29) {
                                            v31 = v27;
                                            goto L_b35;
                                        }
                                        v28 = (void *)v28 + 16;
                                    }
                                    v32 = *(uint64_u *)&local_88[64] + (uint64_t)v20 * 272;
                                    v33 = v21;
                                    *(uint8_t *)(v33 + v32) = *(uint8_t *)(*(uint64_u *)&local_88[56] + v29);
                                    v34 = (v33 << 4) + v32;
                                    *(uint32_u *)(v34 + 16) = v28->f0x0_32;
                                    v35 = (void *)(v34 + 24);
                                    v36 = *(ptr_u *)v35;
                                    v37 = (void *)v28->f0x8_64;
                                    if (v36 != v37) {
                                        v28->f0x8_64 = 0;
                                        *(ptr_u *)v35 = v37;
                                        if (v36 != NULL) {
                                            sub_14300a400(v36);
                                            sub_144d9c130(v36);
                                        }
                                    }
                                    v24 = (void *)(*(uint64_u *)&g_147f027d0 + *(uint64_u *)&local_88[48]);
                                    v38 = *(uint128_t *)v24;
                                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                    v31 = v39 == 0 ? 16 : ctz32(v39);
                                } else {
                                    v31 = v27;
                                    v29 = v21;
                                }
                                v40 = v31 - 1;
                                if (v40 != (uint32_t)v29) {
                                    v41 = (uint32_t)v29;
                                    *(uint8_t *)(v24 + v41) = *(uint8_t *)(v24 + v40);
                                    v42 = v24 + ((uint64_t)v40 << 4);
                                    v43 = v24 + (v41 << 4);
                                    *(uint32_u *)(v43 + 16) = *(uint32_u *)(v42 + 16);
                                    v44 = v43 + 24;
                                    v45 = *(ptr_u *)v44;
                                    v46 = v42 + 24;
                                    v47 = *(ptr_u *)v46;
                                    if (v45 != v47) {
                                        *(uint64_u *)v46 = 0;
                                        *(ptr_u *)v44 = v47;
                                        if (v45 != NULL) {
                                            sub_14300a400(v45);
                                            sub_144d9c130(v45);
                                        }
                                    }
                                    v20 = v22;
                                    v21 = v40;
                                } else {
                                    v20 = v22;
                                    v21 = v29;
                                }
                            L_b35:
                                v8 = *(ptr_u *)&g_147f027d0;
                                if ((uint32_t)v31 != 16) break;
                                v48 = *(uint32_u *)&g_147f027c8;
                                v19 = (v19 + 1) & (v48 - 1);
                                v7 = v48;
                            }
                            v49 = v21;
                            v50 = (uint64_t)v20 * 272 + (uint64_t)v8;
                            *(uint8_t *)(v49 + v50) = 128;
                            v51 = *(ptr_u *)((v49 << 4) + v50 + 24);
                            if (v51 != NULL) {
                                sub_14300a400(v51);
                                sub_144d9c130(v51);
                            }
                            *(uint32_u *)&g_147f027cc = *(uint32_u *)&g_147f027cc - 1;
                            v6 = *(uint32_u *)&g_147f027c8;
                            v7 = v6;
                            goto break_b40;
                        continue_14300a5a0:
                            v52 = (v16 - 1) & v16;
                            v16 = v52;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
            for (;;) {
            break_b40:
                v53 = (uint32_t)v4 + 1;
                if (v53 >= v2) {
                    if (v53 == v2) {
                        v3 = *(ptr_u *)&local_88[40];
                        goto L_b45;
                    }
                    v4 = v53;
                } else {
                    if (*(uint32_u *)((void *)v3 + (uint64_t)v53 * 40) != 0) break;
                    v4 = v53;
                }
            }
            v4 = v53;
        }
    }
L_b45:
    v54 = *(uint32_u *)&local_88[36];
    if (v54 != 0) {
        v55 = v54;
        do {
            if (v3->f0x0_32 == 0) goto continue_b55;
            v3->f0x0_32 = 0;
            sub_1457d98e0((void *)v3 + 24);
            v56 = (void *)v3->f0x10_64;
            v57 = v3->f0xc_32;
            v58 = v56;
            v59 = v57;
            while (v59 != 0) {
                if (*(uint32_u *)v58 != 0) {
                    v60 = v59 - 1;
                    *(uint32_u *)v58 = 0;
                    v3->f0xc_32 = v60;
                    v59 = v60;
                }
                v58 = v58 + 8;
            }
            if (v56 != NULL) {
                sub_144d9c130(v56);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v61 = *(uint32_u *)&local_88[36] - 1;
            *(uint32_u *)&local_88[36] = v61;
            v55 = v61;
        continue_b55:
            v3 = (void *)v3 + 40;
        } while (v55 != 0);
        v3 = *(ptr_u *)&local_88[40];
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0;
    sub_1457d98e0(&local_88[16]);
    v62 = *(ptr_u *)&local_88[8];
    v63 = *(uint32_u *)&local_88[4];
    v64 = v62;
    v65 = v63;
    while (v65 != 0) {
        if (*(uint32_u *)v64 != 0) {
            v66 = v65 - 1;
            *(uint32_u *)v64 = 0;
            *(uint32_u *)&local_88[4] = v66;
            v65 = v66;
        }
        v64 = v64 + 8;
    }
    if (v62 != NULL) {
        sub_144d9c130(v62);
    }
    return;
}
