#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144875650.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140323580.h"
#include "unsorted/1413fff60.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"

int32_t sub_144875650(struct s_144875650_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    struct s_144875650_32 *v2;
    uint16_t v3;
    uint64_t v5, v6;

    if (a1->f0x20_64 == 0) {
        return 0;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_144875650_32 *)sub_144e8f430(v1, *(uint32_u *)&g_149f14904);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v6 = 0;
        while (*(uint32_u *)(*(uint64_u *)(v4 + (v6 << 3)) + 24) != a2) {
            v6 = v6 + 1;
            if (v3 == v6) {
                return 0;
            }
        }
        v5 = (uint32_t)v6;
    }
    return sub_1448756c0(a1, *(uint64_u *)(v4 + (v5 << 3)));
}

int32_t sub_1448756c0(void *a1, struct s_1448756c0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v10, v12, v13, v16, v17, v18, v19, v21, v25, v29, v30, v31, v33,
        v35, v37;
    bool v3, v34, v39, v43;
    void *v7, *v14, *v22;
    uint128_t v11, v15;
    uint64_t v20, v23, v26, v27, v32;
    struct s_1448756c0_32 *v24;
    struct s_1448756c0_33 *v28;
    int64_t v36, v38, v40, v41, v42;
    uint64_t local_48;

    if (a2 != NULL) {
        v1 = *(uint32_u *)&g_149e71418;
        for (;;) {
        continue_b2:
            if ((v1 & 0x1ff0000) == 0) {
                v2 = *(uint32_u *)&g_149e71418;
                v3 = v1 == v2;
                *(uint32_u *)&g_149e71418 = v3 ? v1 + 1 : v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = *(uint32_u *)&g_149e71c50;
                if (v4 == 0) {
                    v5 = 0;
                    sub_140323580(&g_149e71418);
                    return v5;
                }
                v6 = a2->f0x14_32;
                v7 = *(ptr_u *)&g_149e71c58;
                v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & (v4 - 1);
                    v14 = v7 + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 24) != v6) goto continue_144875853;
                            v19 = (v13 << 4) | v18;
                            v20 = v19 != -1 ? (uint64_t)v7 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 16 : 0;
                            if (v19 == -1) {
                                v5 = 0;
                                sub_140323580(&g_149e71418);
                                return v5;
                            }
                            v21 = *(uint32_u *)(v20 + 12);
                            if (v21 == 0) {
                                v5 = 0;
                                sub_140323580(&g_149e71418);
                                return v5;
                            }
                            v22 = *(ptr_u *)(v20 + 16);
                            v23 = 0;
                            for (;;) {
                                v24 = *(ptr_u *)(v22 + (v23 << 3));
                                v25 = v24->f0x0_32;
                                v26 = (uint64_t)v25 & 0x1ffff;
                                if (v26 == 0x1ffff) {
                                    v27 = 0;
                                } else {
                                    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
                                    if (v28 == NULL) {
                                        v27 = 0;
                                    } else {
                                        v29 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                                        v30 = v28->f0x30_32;
                                        v27 = (((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v30) ^ v30)) != 0 ? 0 : v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64;
                                    }
                                }
                                if (v27 == (uint64_t)a1) {
                                    v5 = (v23 & 0xffffffffffffff00) | v24->f0x35_8;
                                    sub_140323580(&g_149e71418);
                                    return v5;
                                }
                                v23 = v23 + 1;
                                if (v21 == v23) {
                                    v5 = 0;
                                    sub_140323580(&g_149e71418);
                                    return v5;
                                }
                            }
                        continue_144875853:
                            v31 = (v17 - 1) & v17;
                            v17 = v31;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v5 = 0;
                sub_140323580(&g_149e71418);
                return v5;
            }
            v32 = v1;
            v33 = *(uint32_u *)&g_149e71418;
            v34 = v1 == v33;
            *(uint32_u *)&g_149e71418 = v34 ? v1 + 256 : v33;
            if (v1 != v33) {
                v1 = v34 ? v32 : (uint64_t)v33;
                continue;
            }
            v35 = ((uint32_t)*(uint64_u *)&g_149e71420 >> 7) & 0xffffff;
            v36 = *(uint64_u *)&g_149e71420;
            v37 = v35;
            while (v37 != 0) {
                if (v36 < 4294967296) {
                    pause();
                    v36 = *(uint64_u *)&g_149e71420;
                } else {
                    v38 = *(uint64_u *)&g_149e71420;
                    v39 = v36 == v38;
                    *(uint64_u *)&g_149e71420 = v39 ? v36 + -4294967296 : v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) {
                        v1 = v32;
                        goto continue_b2;
                    }
                    v36 = v40;
                }
                v37 = v37 - 1;
            }
            v41 = *(uint64_u *)&g_149e71420;
            do {
                local_48 = v41;
                for (; v41 <= 4294967295; v41 = local_48) {
                    if ((uint8_t)sub_140006180(&g_149e71420, 1, &local_48) != 0) {
                        v1 = v32;
                        goto continue_b2;
                    }
                }
                v42 = *(uint64_u *)&g_149e71420;
                v43 = v41 == v42;
                *(uint64_u *)&g_149e71420 = v43 ? v41 + -4294967296 : v42;
                v41 = v43 ? v41 : v42;
            } while (local_48 != (uint64_t)v41);
            v1 = v32;
        }
    }
    return 0;
}
