#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df2a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/140865e00.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1440d6db0.h"
#include "unsorted/144d9dab0.h"

void sub_141df2a50(uint32_t a1)
{
    uint64_t rbp;
    uint32_t v1, v6, v7, v10, v11, v12, v13, v20, v24, v28, v29, v32, v37, v38, v40, v43, v44, v45, v46,
        v47, v48;
    void *v2, *v8, *v15, *v19, *v22, *v23, *v30, *v33, *v39, *v41;
    uint64_t v3, v14, v17, v18, v25, v34;
    uint128_t v4, v5, v9, v42;
    bool v16;
    uint8_t v21, v35;
    struct s_141df2a50_33 *v26;
    struct s_141df2a50_32 *v27;
    struct s_1406e5090_0 *v31;
    struct s_141df2a50_34 *v36;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(&g_14ab565a8);
    v1 = *(uint32_u *)&g_1499a9ed0;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab565a8); return;
    }
    v2 = *(ptr_u *)&g_1499a9ed8;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 40) != a1) goto continue_141df2ade;
                v13 = (v7 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40;
                v15 = (void *)(v14 + 16);
                v16 = v13 == -1;
                v17 = v16 ? 0 : (uint64_t)v15;
                v18 = v16 ? 0 : v17 + 8;
                if (v16) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v19 = (void *)(v14 + 28);
                v20 = *(uint32_u *)v19;
                if (v20 == 0) {
                    v21 = 1;
                } else {
                    v22 = *(ptr_u *)(v14 + 32);
                    local_70 = v18;
                    local_68 = v3;
                    local_78 = (uint64_t)v15;
                    v23 = v22 + ((uint64_t)v20 << 2);
                    local_60 = (uint64_t)v23;
                    do {
                        v24 = *(uint32_u *)v22;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        v25 = (uint64_t)v24 & 0x1ffff;
                        if (v25 == 0x1ffff) {
                            v26 = NULL;
                        } else {
                            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                            if (v27 == NULL) {
                                v26 = NULL;
                            } else {
                                v28 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                                if (((v28 >> 17) & 0x3ff) != v24 >> 22) {
                                    v26 = NULL;
                                } else {
                                    v29 = v27->f0x30_32;
                                    if ((v28 & v29) != v29) {
                                        v26 = NULL;
                                    } else {
                                        v30 = (void *)v27->f0x0_64;
                                        if (v30 == NULL) {
                                            v26 = NULL;
                                        } else {
                                            v26 = v30 + (uint32_t)v25 * v27->f0x8_32;
                                            v31 = (struct s_1406e5090_0 *)sub_1406e43d0(*(uint32_u *)((void *)v26 + 156));
                                            if (v31 != NULL) {
                                                sub_1406e5090(v31, a1, 0);
                                            }
                                            rbp = 0;
                                        }
                                    }
                                }
                            }
                        }
                        v32 = *(uint32_u *)(v17 + 28);
                        if (v32 == 0) goto continue_b27;
                        v33 = *(ptr_u *)(v17 + 32);
                        v34 = ((uint64_t)v32 << 4) + (uint64_t)v33;
                        if ((uint8_t)rbp == 0) {
                            do {
                                v35 = v26->f0x30_8;
                                v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
                                v37 = (uint32_t)(((uint64_t)v26 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                                ((fn_t)*(uint64_u *)v33)((((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000), a1, 0, *(uint64_u *)(v33 + 8));
                                v33 = v33 + 16;
                            } while ((uint64_t)v33 != v34);
                        } else {
                            do {
                                ((fn_t)*(uint64_u *)v33)(0x1ffff, a1, 0, *(uint64_u *)(v33 + 8));
                                v33 = v33 + 16;
                            } while ((uint64_t)v33 != v34);
                        }
                    continue_b27:
                        v22 = v22 + 4;
                    } while (v22 != v23);
                    v21 = *(uint32_u *)v19 == 0;
                }
                if (v21 == 0 || *(uint32_u *)(v18 + 20) != 0) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v38 = *(uint32_u *)&g_1499a9ed0;
                if (v38 == 0) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v39 = *(ptr_u *)&g_1499a9ed8;
                for (;;) {
                    v40 = (uint32_t)v3 & (v38 - 1);
                    v41 = v39 + (uint64_t)v40 * 656;
                    v42 = *(uint128_t *)v41;
                    v43 = movemask8x16(v_eq8x16(v42, v5));
                    if (v43 != 0) {
                        v44 = (uint16_t)v43;
                        do {
                            v45 = ctz32(v44);
                            if (*(uint32_u *)(v41 + 16 + (uint64_t)v45 * 40) != a1) goto continue_141df2d0c;
                            v46 = v45 | (v40 << 4);
                            if (v46 == -1) {
                                sub_144d9dab0(&g_14ab565a8); return;
                            }
                            sub_1440d6db0(v46);
                            sub_144d9dab0(&g_14ab565a8); return;
                        continue_141df2d0c:
                            v47 = (v44 - 1) & v44;
                            v44 = v47;
                        } while (v44 != 0);
                    }
                    if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                        sub_144d9dab0(&g_14ab565a8); return;
                    }
                    v3 = v40 + 1;
                }
            continue_141df2ade:
                v48 = (v11 - 1) & v11;
                v11 = v48;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(&g_14ab565a8); return;
}
