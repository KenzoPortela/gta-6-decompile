#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffe710.h"
#include "unsorted/140001000.h"
#include "unsorted/1414c1780.h"
#include "unsorted/14190d670.h"
#include "unsorted/142779200.h"
#include "unsorted/142789f80.h"
#include "unsorted/14290e690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"

void sub_141ffe710(uint32_t a1)
{
    void *v1, *v9, *v11, *v12, *v20, *v27, *v28, *v29, *v31, *v34, *v36, *v37, *v38, *v39, *v41, *v43,
        *v45, *v46, *v47, *v48, *v50, *v52, *v54, *v55, *v56, *v57, *v59, *v61, *v63, *v64;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v30, v32, v40, v42, v49, v51, v58, v60;
    uint64_t v4, v5, v6, v7, v8, v10, v13, v19, v26, v33, v35, v44, v53, v62, v65, v66, v67, v68;
    uint128_t v21, v23;
    uint64_t local_60;

    v1 = *(ptr_u *)&g_148003060;
    v2 = *(uint32_u *)&g_148003058;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1936;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148003060 = v5;
    *(uint32_u *)&g_148003058 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1936;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 1936 + (uint64_t)v1;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v9 = v1;
    do {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b25;
            v12 = *(ptr_u *)&g_148003060;
            v13 = (uint64_t)v9 + 16 + v10 * 120;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_148003058 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 1936;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 1936;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            v27 = v20 + v26 * 120;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v13;
            *(uint32_u *)(v27 + 24) = *(uint32_u *)(v13 + 8);
            *(uint8_t *)(v27 + 28) = *(uint8_t *)(v13 + 12);
            v28 = v27 + 32;
            *(uint128_u *)v28 = 0;
            v29 = (void *)(v13 + 20);
            v30 = *(uint32_u *)v29;
            v31 = (void *)(v13 + 16);
            v32 = *(uint32_u *)v31;
            if (((v32 != 0) | (v30 == 0)) != 1) {
                local_60 = v7;
                sub_1427a3f40(v28, v30);
                v33 = *(uint32_u *)v29;
                v34 = v27 + 40;
                memcpy(*(uint64_u *)v34, *(uint64_u *)(v13 + 24), (v33 << 2) + (v33 << 3));
                v35 = *(uint64_u *)v34;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(v27 + 36) = v30;
                *(uint32_u *)v29 = 0;
            }
            v36 = v27 + 40;
            *(uint64_u *)v36 = 0;
            v37 = (void *)(v13 + 24);
            *(uint64_u *)v36 = *(uint64_u *)v37;
            *(uint64_u *)v37 = 0;
            *(uint32_u *)v31 = 0;
            v38 = v27 + 48;
            *(uint128_u *)v38 = 0;
            v39 = (void *)(v13 + 36);
            v40 = *(uint32_u *)v39;
            v41 = (void *)(v13 + 32);
            v42 = *(uint32_u *)v41;
            if (((v42 != 0) | (v40 == 0)) != 1) {
                local_60 = v7;
                sub_14290f6d0(v38, v40);
                v43 = v27 + 56;
                memcpy(*(uint64_u *)v43, *(uint64_u *)(v13 + 40), (uint64_t)*(uint32_u *)v39 << 5);
                v44 = *(uint64_u *)v43;
                *(uint64_u *)v38 = *(uint64_u *)v41;
                *(uint64_u *)v41 = 0;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            } else {
                *(uint32_u *)v38 = v42;
                *(uint32_u *)(v27 + 52) = v40;
                *(uint32_u *)v39 = 0;
            }
            v45 = v27 + 56;
            *(uint64_u *)v45 = 0;
            v46 = (void *)(v13 + 40);
            *(uint64_u *)v45 = *(uint64_u *)v46;
            *(uint64_u *)v46 = 0;
            *(uint32_u *)v41 = 0;
            v47 = v27 + 64;
            *(uint128_u *)v47 = 0;
            v48 = (void *)(v13 + 52);
            v49 = *(uint32_u *)v48;
            v50 = (void *)(v13 + 48);
            v51 = *(uint32_u *)v50;
            if (((v51 != 0) | (v49 == 0)) != 1) {
                local_60 = v7;
                sub_142779200(v47, v49);
                v52 = v27 + 72;
                memcpy(*(uint64_u *)v52, *(uint64_u *)(v13 + 56), (uint64_t)*(uint32_u *)v48 << 4);
                v53 = *(uint64_u *)v52;
                *(uint64_u *)v47 = *(uint64_u *)v50;
                *(uint64_u *)v50 = 0;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
            } else {
                *(uint32_u *)v47 = v51;
                *(uint32_u *)(v27 + 68) = v49;
                *(uint32_u *)v48 = 0;
            }
            v54 = v27 + 72;
            *(uint64_u *)v54 = 0;
            v55 = (void *)(v13 + 56);
            *(uint64_u *)v54 = *(uint64_u *)v55;
            *(uint64_u *)v55 = 0;
            *(uint32_u *)v50 = 0;
            v56 = v27 + 80;
            *(uint128_u *)v56 = 0;
            v57 = (void *)(v13 + 68);
            v58 = *(uint32_u *)v57;
            v59 = (void *)(v13 + 64);
            v60 = *(uint32_u *)v59;
            if (((v60 != 0) | (v58 == 0)) != 1) {
                local_60 = v7;
                sub_14190d670(v56, v58);
                v61 = v27 + 88;
                memcpy(*(uint64_u *)v61, *(uint64_u *)(v13 + 72), (uint64_t)*(uint32_u *)v57 << 3);
                v62 = *(uint64_u *)v61;
                *(uint64_u *)v56 = *(uint64_u *)v59;
                *(uint64_u *)v59 = 0;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
            } else {
                *(uint32_u *)v56 = v60;
                *(uint32_u *)(v27 + 84) = v58;
                *(uint32_u *)v57 = 0;
            }
            v63 = v27 + 88;
            *(uint64_u *)v63 = 0;
            v64 = (void *)(v13 + 72);
            *(uint64_u *)v63 = *(uint64_u *)v64;
            *(uint64_u *)v64 = 0;
            *(uint32_u *)v59 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = v7;
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                *(uint32_u *)(v27 + 96) = 0;
            }
            *(uint32_u *)(v27 + 96) = *(uint32_u *)(v13 + 80);
            *(uint128_u *)(v27 + 100) = *(uint128_u *)(v13 + 84);
            *(uint32_u *)(v27 + 116) = *(uint32_u *)(v13 + 100);
            *(uint64_u *)(v27 + 120) = *(uint64_u *)(v13 + 104);
            *(uint32_u *)(v27 + 128) = *(uint32_u *)(v13 + 112);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)v57 = 0;
            v65 = *(uint64_u *)v64;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            *(uint32_u *)v59 = 0;
            *(uint64_u *)v64 = 0;
            *(uint32_u *)v48 = 0;
            v66 = *(uint64_u *)v55;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            *(uint32_u *)v50 = 0;
            *(uint64_u *)v55 = 0;
            *(uint32_u *)v39 = 0;
            v67 = *(uint64_u *)v46;
            if (v67 != 0) {
                sub_144d9c130(v67);
            }
            *(uint32_u *)v41 = 0;
            *(uint64_u *)v46 = 0;
            *(uint32_u *)v29 = 0;
            v68 = *(uint64_u *)v37;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            *(uint32_u *)v31 = 0;
            *(uint64_u *)v37 = 0;
        continue_b25:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 1936;
    } while ((uint64_t)v9 != v7);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
