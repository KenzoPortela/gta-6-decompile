#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d74c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140670e00.h"
#include "unsorted/140865e00.h"
#include "unsorted/14099ada0.h"
#include "unsorted/142995040.h"
#include "unsorted/1440d6db0.h"
#include "unsorted/144d9dab0.h"

void sub_1440d74c0(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v17, v22, v31, v32, v34, v37, v38, v39, v40, v41, v42;
    void *v2, *v8, *v16, *v18, *v19, *v21, *v25, *v26, *v28, *v29, *v30, *v33, *v35;
    uint128_t v4, v5, v9, v36;
    uint64_t v14, v20, v23, v24, v27;
    bool v15;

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
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 40) != a1) goto continue_1440d7540;
                v13 = (v7 << 4) | v12;
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40;
                v15 = v13 == -1;
                if (v15) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v16 = (void *)(v14 + 44);
                v17 = *(uint32_u *)v16;
                v18 = (void *)(v14 + 48);
                v19 = *(ptr_u *)v18;
                v20 = (uint64_t)v17 << 4;
                if (v17 == 0) {
                    v21 = v19;
                    v22 = 0;
                } else {
                    v23 = 0;
                    for (;;) {
                        v21 = v19 + v23;
                        if (*(uint64_u *)v21 == (uint64_t)sub_14299eaa0 && *(uint64_u *)(v21 + 8) == (uint64_t)&g_14aad5eb0) break;
                        v23 = v23 + 16;
                        if (v20 == v23) {
                            sub_144d9dab0(&g_14ab565a8); return;
                        }
                    }
                    if (v20 - 16 == v23) {
                        v22 = v17;
                    } else {
                        v24 = v23 + 16;
                        do {
                            v25 = v19 + v24;
                            if (*(uint64_u *)v25 != (uint64_t)sub_14299eaa0 || *(uint64_u *)(v25 + 8) != (uint64_t)&g_14aad5eb0) {
                                *(uint128_u *)v21 = *(uint128_u *)v25;
                                v21 = v21 + 16;
                            }
                            v24 = v24 + 16;
                        } while (v20 != v24);
                        v22 = *(uint32_u *)v16;
                    }
                }
                v26 = v19 + v20;
                if (v21 != v26) {
                    v27 = ((uint64_t)v22 << 4) + *(uint64_u *)v18;
                    if ((uint64_t)v26 != v27) {
                        v28 = v26;
                        v29 = v21;
                        do {
                            v30 = v28 + 16;
                            *(uint128_u *)v29 = *(uint128_u *)v28;
                            v28 = v30;
                            v29 = v29 + 16;
                        } while ((uint64_t)v28 != v27);
                        v22 = *(uint32_u *)v16;
                    }
                    v31 = v22 - (uint32_t)(((uint64_t)v26 - (uint64_t)v21) >> 4);
                    *(uint32_u *)v16 = v31;
                    v22 = v31;
                }
                if ((v22 | *(uint32_u *)((v15 ? 0 : (v15 ? 0 : v14 + 16) + 8) + 4)) != 0) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v32 = *(uint32_u *)&g_1499a9ed0;
                if (v32 == 0) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v33 = *(ptr_u *)&g_1499a9ed8;
                for (;;) {
                    v34 = v3 & (v32 - 1);
                    v35 = v33 + (uint64_t)v34 * 656;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v5));
                    if (v37 != 0) {
                        v38 = (uint16_t)v37;
                        do {
                            v39 = ctz32(v38);
                            if (*(uint32_u *)(v35 + 16 + (uint64_t)v39 * 40) != a1) goto continue_1440d76bb;
                            v40 = v39 | (v34 << 4);
                            if (v40 == -1) {
                                sub_144d9dab0(&g_14ab565a8); return;
                            }
                            sub_1440d6db0(v40);
                            sub_144d9dab0(&g_14ab565a8); return;
                        continue_1440d76bb:
                            v41 = (v38 - 1) & v38;
                            v38 = v41;
                        } while (v38 != 0);
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                        sub_144d9dab0(&g_14ab565a8); return;
                    }
                    v3 = v34 + 1;
                }
            continue_1440d7540:
                v42 = (v11 - 1) & v11;
                v11 = v42;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(&g_14ab565a8); return;
}
