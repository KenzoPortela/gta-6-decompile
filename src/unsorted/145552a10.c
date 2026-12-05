#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145552a10.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1404b2270.h"
#include "unsorted/141401460.h"
#include "unsorted/141d4f830.h"
#include "unsorted/141e12480.h"
#include "unsorted/141e12910.h"
#include "unsorted/141e12a90.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/142651d50.h"
#include "unsorted/144d9a260.h"

int32_t sub_145552a10(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_145552a10_32 *v1, *v4;
    uint16_t v2, v3, v8, v18, v20;
    uint32_t v5, v12, v15, v17, v24, v29, v32, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v52, v67, v68, v69, v72, v73;
    void *v6, *v13, *v16, *v19, *v21, *v28, *v30, *v37, *v47, *v61, *v63, *v65, *v70;
    int32_t v7, v74, v76;
    struct s_141d4f830_0 *v9;
    uint64_t v10, v14, v23, v25, v27, v33, v51, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64, v66;
    struct s_145552a10_33 *v11;
    struct s_145552a10_34 *v22, *v26;
    bool v31, v75;
    uint8_t v34;
    uint128_t v38, v71;
    uint64_t local_80;
    uint64_t local_78;

    v1 = *(ptr_u *)a3;
    v2 = v1->f0x10_16;
    if (*(uint16_u *)&g_1476d47c2 >= v2) {
        v3 = v2;
    } else {
        sub_141e12a90(v2, *(uint16_u *)&g_1476d47c0);
        v3 = v1->f0x10_16;
    }
    if (v3 != 0) {
        v4 = v1;
        v5 = 0;
        do {
            v6 = (void *)(v4->f0x8_64 + ((uint64_t)v5 << 3));
            sub_141e12480(&g_1476d47b0, v6, v6 + 4);
            v7 = v5 + 1;
            if (v7 < v4->f0x10_16) {
                v5 = v7;
            } else {
                v5 = 0;
                v4 = NULL;
            }
        } while (((v4 != NULL) | (v5 != 0)) != 0);
    }
    if (*(uint8_t *)&g_1476d47b0 == 0) {
        v8 = *(uint16_u *)&g_1476d47c0;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_1476d47b8;
            sub_141d4f830(v9, (void *)v9 + ((uint64_t)v8 << 3), v8);
        }
        *(uint8_t *)&g_1476d47b0 = 1;
    }
    if (v1->f0x28_16 == 0) {
        return 0;
    }
    v10 = *(uint32_u *)&g_1476d47c8;
    v11 = (void *)v1 + 24;
    v12 = 0;
    do {
        v13 = (void *)v11->f0x8_64;
        v14 = (uint64_t)v12 * 24;
        v15 = *(uint32_u *)(v13 + v14 + 12);
        if ((uint32_t)v10 * 1392 / 100 < v15) {
            sub_141e12910(v15);
            v13 = (void *)v11->f0x8_64;
            v10 = *(uint32_u *)&g_1476d47c8;
        }
        v16 = v13 + v14;
        v17 = *(uint32_u *)(v16 + 12);
        v18 = *(uint16_u *)&g_1476d47c0;
        if (((v18 == 0) | (v17 == 0)) != 0) goto continue_b15;
        v19 = *(ptr_u *)(v16 + 16);
        local_80 = (uint64_t)v11;
        v20 = v18;
        v21 = v19;
        for (;;) {
            if (v20 != 0) {
                v22 = *(ptr_u *)&g_1476d47b8;
                v23 = v20;
                v24 = *(uint32_u *)(v11->f0x8_64 + v14);
                v25 = v23;
                v26 = v22;
                do {
                    v27 = v25 >> 1;
                    v28 = (void *)v26 + (v27 << 3);
                    v29 = *(uint32_u *)v28;
                    v25 = v29 >= v24 ? v27 : ~v27 + v25;
                    v26 = (struct s_145552a10_34 *)(v29 < v24 ? (uint64_t)v28 + 8 : (uint64_t)v26);
                } while ((int64_t)v25 > 0);
                if ((uint64_t)v26 != (uint64_t)v22 + (v23 << 3)) {
                    if (v26->f0x0_32 == v24) {
                        for (;;) {
                            v30 = *(ptr_u *)&g_1476d47d0;
                            for (;;) {
                                v31 = (uint32_t)v10 == 0;
                                if (v31) {
                                    v32 = 0;
                                } else {
                                    v33 = *(uint64_u *)v21;
                                    v34 = (uint8_t)v33 & 0x7f;
                                    v35 = (uint32_t)v33 >> 7;
                                    for (;;) {
                                        v36 = v35 & (uint32_t)(v10 - 1);
                                        v37 = v30 + (uint64_t)v36 * 272;
                                        v38 = *(uint128_t *)v37;
                                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v39 != 0) {
                                            v40 = (uint16_t)v39;
                                            do {
                                                if (*(uint64_u *)(v37 + 16 + (ctz32(v40) << 4)) == v33) goto break_b49;
                                                v41 = (v40 - 1) & v40;
                                                v40 = v41;
                                            } while (v40 != 0);
                                        }
                                        v42 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                        if (v42 != 0) break;
                                        v35 = v36 + 1;
                                    }
                                    v43 = *(uint32_u *)&g_1476d47cc;
                                    if (v43 != (uint32_t)v10 * 1392 / 100) {
                                        v44 = ctz32(v42);
                                        *(uint8_t *)(v37 + v44) = v34;
                                        *(uint32_u *)&g_1476d47cc = *(uint32_u *)&g_1476d47cc + 1;
                                        v45 = (v36 << 4) | v44;
                                        v46 = *(uint32_u *)&g_1476d47c8;
                                        v47 = *(ptr_u *)&g_1476d47d0;
                                        v48 = v46 << 4;
                                        if (v45 != v48) {
                                            v49 = v45;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) break;
                                                v50 = v49 + 1;
                                                if (v48 == v50) {
                                                    v49 = v48;
                                                    break;
                                                }
                                                v49 = v50;
                                            }
                                        } else {
                                            v49 = v45;
                                        }
                                        v51 = ((v49 & 0xf) << 4) + ((uint64_t)v47 + (uint64_t)(v49 >> 4) * 272);
                                        *(uint64_u *)(v51 + 16) = *(uint64_u *)v21;
                                        *(uint8_t *)(v51 + 24) = v26->f0x4_8;
                                        v10 = v46;
                                        goto break_b49;
                                    }
                                    v32 = v43;
                                }
                                v52 = v32 << 1;
                                v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
                                v54 = (v53 >> 1) | v53;
                                v55 = (v54 >> 2) | v54;
                                v56 = (v55 >> 4) | v55;
                                v57 = (v56 >> 8) | v56;
                                v58 = ((v57 >> 16) | v57) + 1;
                                v59 = v58 >> 4;
                                v60 = v59 * 272;
                                v61 = (void *)sub_144d9c140(16, v60);
                                *(ptr_u *)&g_1476d47d0 = v61;
                                *(uint32_u *)&g_1476d47c8 = (uint32_t)(v58 >> 4);
                                v62 = 0;
                                do {
                                    *(uint64_u *)(v61 + v62) = 0x8080808080808080;
                                    *(uint64_u *)(v61 + v62 + 8) = 0x8080808080808080;
                                    v62 = v62 + 272;
                                } while (v60 != v62);
                                if (!v31) {
                                    v63 = v30;
                                    do {
                                        v64 = 0;
                                        do {
                                            v65 = v63 + v64;
                                            if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b42;
                                            v66 = (uint64_t)v63 + 16 + (v64 << 4);
                                            v67 = *(uint64_u *)v66;
                                            v68 = v67 >> 7;
                                            for (;;) {
                                                v69 = v68 & (uint32_t)(v59 - 1);
                                                v70 = v61 + (uint64_t)v69 * 272;
                                                v71 = *(uint128_t *)v70;
                                                v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                                if (v72 != 0) break;
                                                v68 = v69 + 1;
                                            }
                                            v73 = ctz32(v72);
                                            *(uint8_t *)(v70 + v73) = (uint8_t)v67 & 0x7f;
                                            *(uint128_u *)(v70 + (v73 << 4) + 16) = *(uint128_u *)v66;
                                            *(uint8_t *)v65 = 128;
                                        continue_b42:
                                            v64 = v64 + 1;
                                        } while (v64 != 16);
                                        v63 = v63 + 272;
                                    } while ((uint64_t)v63 != (uint64_t)(uint32_t)v10 * 272 + (uint64_t)v30);
                                }
                                if (v30 != NULL) break;
                                v30 = v61;
                                v10 = (uint32_t)(v58 >> 4);
                            }
                            sub_144d9c130(v30);
                            v10 = *(uint32_u *)&g_1476d47c8;
                        }
                    }
                }
            }
        break_b49:
            v21 = v21 + 8;
            local_78 = (uint64_t)v21;
            if ((uint64_t)v21 == (uint64_t)v19 + ((uint64_t)v17 << 3)) break;
            v20 = *(uint16_u *)&g_1476d47c0;
        }
    continue_b15:
        v74 = v12 + 1;
        v75 = v74 >= v11->f0x10_16;
        v76 = v75 ? 0 : v74;
        v11 = v75 ? NULL : v11;
        v12 = v76;
    } while (((v11 != NULL) | (v12 != 0)) != 0);
    return 0;
}
