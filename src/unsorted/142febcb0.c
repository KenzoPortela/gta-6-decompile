#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142febcb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14118e7b0.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/141e031d0.h"
#include "unsorted/142f75220.h"
#include "unsorted/142f77e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_142febcb0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v27, v28, v29, v30,
        v39, v40, v48, v52;
    void *v5, *v9, *v21, *v32, *v35, *v37, *v42, *v43, *v44, *v46, *v47;
    uint128_t v6, v10, v22, v38;
    uint64_t v18, v19, v20, v26, v31, v33, v34, v41, v49, v50;
    struct s_142febcb0_32 *v25;
    struct class_1463b44d8 *v36;
    struct class_1463b44d8 *v45;
    struct class_1463b44d8 *v51;

    sub_140004b40(&g_147f00d68);
    v1 = *(uint32_u *)&g_147f00d88;
    if (v1 == 0) {
        sub_144d9dab0(&g_147f00d68); return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147f00d90;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_142febd54;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    sub_144d9dab0(&g_147f00d68); return;
                }
                v15 = v14 >> 4;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v1;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 272;
                    v21 = v5 + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v16) {
                        if (v24 == 0) break;
                        v25 = v21 + 16;
                        v26 = 0;
                        while ((v27 = v25->f0x0_32, v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b, v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35, v30 = ((v29 >> 7) ^ (v29 >> 23)) & (uint32_t)(v18 - 1), (v16 < v30 ? (uint32_t)v18 : 0) + (v16 - v30) > (v15 < v30 ? (uint32_t)v18 : 0) + (v15 - v30))) {
                            v26 = v26 + 1;
                            if (v24 == v26) {
                                v31 = v24;
                                goto L_b27;
                            }
                            v25 = (void *)v25 + 16;
                        }
                        v32 = v5 + (uint64_t)v16 * 272;
                        v33 = v17;
                        *(uint8_t *)(v32 + v33) = *(uint8_t *)(v21 + v26);
                        v34 = (v33 << 4) + (uint64_t)v32;
                        *(uint32_u *)(v34 + 16) = v25->f0x0_32;
                        v35 = (void *)(v34 + 24);
                        v36 = *(ptr_u *)v35;
                        v37 = (void *)v25->f0x8_64;
                        if (v36 != v37) {
                            v25->f0x8_64 = 0;
                            *(ptr_u *)v35 = v37;
                            if (v36 != NULL) {
                                class_1463b44d8__dtor(v36);
                                sub_144d9c130(v36);
                            }
                        }
                        v5 = *(ptr_u *)&g_147f00d90;
                        v21 = v5 + v20;
                        v38 = *(uint128_t *)v21;
                        v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                        v31 = v39 == 0 ? 16 : ctz32(v39);
                    } else {
                        v31 = v24;
                        v26 = v17;
                    }
                    v40 = v31 - 1;
                    if (v40 != (uint32_t)v26) {
                        v41 = (uint32_t)v26;
                        *(uint8_t *)(v21 + v41) = *(uint8_t *)(v21 + v40);
                        v42 = v21 + ((uint64_t)v40 << 4);
                        v43 = v21 + (v41 << 4);
                        *(uint32_u *)(v43 + 16) = *(uint32_u *)(v42 + 16);
                        v44 = v43 + 24;
                        v45 = *(ptr_u *)v44;
                        v46 = v42 + 24;
                        v47 = *(ptr_u *)v46;
                        if (v45 != v47) {
                            *(uint64_u *)v46 = 0;
                            *(ptr_u *)v44 = v47;
                            if (v45 != NULL) {
                                class_1463b44d8__dtor(v45);
                                sub_144d9c130(v45);
                                v5 = *(ptr_u *)&g_147f00d90;
                            }
                        }
                        v16 = v19;
                        v17 = v40;
                    } else {
                        v16 = v19;
                        v17 = v26;
                    }
                L_b27:
                    if ((uint32_t)v31 != 16) break;
                    v48 = *(uint32_u *)&g_147f00d88;
                    v15 = (v15 + 1) & (v48 - 1);
                    v18 = v48;
                }
                v49 = v17;
                v50 = (uint64_t)v16 * 272 + *(uint64_u *)&g_147f00d90;
                *(uint8_t *)(v49 + v50) = 128;
                v51 = *(ptr_u *)((v49 << 4) + v50 + 24);
                if (v51 != NULL) {
                    class_1463b44d8__dtor(v51);
                    sub_144d9c130(v51);
                }
                *(uint32_u *)&g_147f00d8c = *(uint32_u *)&g_147f00d8c - 1;
                sub_144d9dab0(&g_147f00d68); return;
            continue_142febd54:
                v52 = (v12 - 1) & v12;
                v12 = v52;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_147f00d68); return;
}
