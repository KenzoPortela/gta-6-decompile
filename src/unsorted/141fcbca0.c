#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcbca0.h"
#include "unsorted/142779200.h"
#include "unsorted/142789f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141fcbca0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27, *v29, *v31, *v33, *v34, *v35, *v36, *v38, *v41,
        *v43, *v44;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v24, v28, v30, v37, v39;
    uint64_t v4, v5, v6, v8, v11, v17, v32, v40, v42, v45, v46;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_14ab75f98;
    v2 = *(uint32_u *)&g_14ab75f90;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 784;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14ab75f98 = v5;
    *(uint32_u *)&g_14ab75f90 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 784;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b16;
            v10 = *(ptr_u *)&g_14ab75f98;
            v11 = (uint64_t)v7 + 16 + v8 * 48;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_14ab75f90 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 784;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 784;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 48;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v11;
            v26 = v25 + 24;
            *(uint128_u *)v26 = 0;
            v27 = (void *)(v11 + 12);
            v28 = *(uint32_u *)v27;
            v29 = (void *)(v11 + 8);
            v30 = *(uint32_u *)v29;
            if (((v30 != 0) | (v28 == 0)) != 1) {
                sub_142779200(v26, v28);
                v31 = v25 + 32;
                memcpy(*(uint64_u *)v31, *(uint64_u *)(v11 + 16), (uint64_t)*(uint32_u *)v27 << 4);
                v32 = *(uint64_u *)v31;
                *(uint64_u *)v26 = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            } else {
                *(uint32_u *)v26 = v30;
                *(uint32_u *)(v25 + 28) = v28;
                *(uint32_u *)v27 = 0;
            }
            v33 = v25 + 32;
            *(uint64_u *)v33 = 0;
            v34 = (void *)(v11 + 16);
            *(uint64_u *)v33 = *(uint64_u *)v34;
            *(uint64_u *)v34 = 0;
            *(uint32_u *)v29 = 0;
            v35 = v25 + 40;
            *(uint128_u *)v35 = 0;
            v36 = (void *)(v11 + 28);
            v37 = *(uint32_u *)v36;
            v38 = (void *)(v11 + 24);
            v39 = *(uint32_u *)v38;
            if (((v39 != 0) | (v37 == 0)) != 1) {
                sub_1427a3f40(v35, v37);
                v40 = *(uint32_u *)v36;
                v41 = v25 + 48;
                memcpy(*(uint64_u *)v41, *(uint64_u *)(v11 + 32), (v40 << 2) + (v40 << 3));
                v42 = *(uint64_u *)v41;
                *(uint64_u *)v35 = *(uint64_u *)v38;
                *(uint64_u *)v38 = 0;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
            } else {
                *(uint32_u *)v35 = v39;
                *(uint32_u *)(v25 + 44) = v37;
            }
            v43 = v25 + 48;
            *(uint64_u *)v43 = 0;
            v44 = (void *)(v11 + 32);
            *(uint64_u *)v43 = *(uint64_u *)v44;
            *(uint64_u *)v44 = 0;
            *(uint32_u *)v38 = 0;
            *(uint8_t *)(v25 + 56) = *(uint8_t *)(v11 + 40);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)v36 = 0;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)v38 = 0;
            *(uint64_u *)v44 = 0;
            *(uint32_u *)v27 = 0;
            v46 = *(uint64_u *)v34;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)v29 = 0;
            *(uint64_u *)v34 = 0;
        continue_b16:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 784;
    } while ((uint64_t)v7 != (uint64_t)v2 * 784 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
