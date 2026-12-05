#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420364a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14531c4a0.h"

void sub_1420364a0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v9, *v16, *v20, *v32, *v36, *v42, *v43;
    uint32_t v2, v6, v10, v11, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v34, v35, v38, v39, v40, v41, v47;
    struct s_1420364a0_32 *v3;
    struct s_1420364a0_33 *v4;
    uint16_t v5, v45;
    bool v7;
    uint128_t v17, v21, v33, v37;
    uint64_t v26;
    struct s_14531d810_1 *v44;
    struct s_1420364a0_36 *v46;

    v1 = (void *)a5;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff || v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)((void *)v3 + ((uint64_t)v2 << 3) + 3120);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = a1 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return;
    }
    if (((v5 != 0) | v7) == 0) {
        return;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint64_t)v6 * 52;
    if ((*(uint8_t *)(v9 + 13) & 1) != 0) {
        return;
    }
    v10 = v3->f0xb500_32;
    if (v10 == 0) {
        *(uint64_u *)a2 = 0;
    } else {
        v11 = *(uint32_u *)(v9 + 24);
        v12 = v10 - 1;
        v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
        v15 = (v14 >> 16) ^ v14;
        v16 = (void *)v3->f0xb510_64;
        v17 = (uint8_t)v15 & 0x7f;
        v18 = v15 >> 7;
        for (;;) {
            v19 = v18 & v12;
            v20 = v16 + (uint64_t)v19 * 144;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v24 = ctz32(v23);
                    if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v11) goto continue_1420366e2;
                    v25 = (v19 << 4) | v24;
                    if (v25 == -1) {
                        v26 = 0;
                        goto break_b14;
                    }
                    v26 = (uint64_t)*(uint32_u *)(v16 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) * 60 + *(uint64_u *)(*(uint64_u *)v3->f0xb4f0_64 + 8);
                    goto break_b14;
                continue_1420366e2:
                    v27 = (v23 - 1) & v23;
                    v23 = v27;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                v26 = 0;
                break;
            }
            v18 = v19 + 1;
        }
    break_b14:
        *(uint64_u *)a2 = v26;
        v28 = *(uint32_u *)(v9 + 28);
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = (v30 >> 16) ^ v30;
        v32 = (void *)v3->f0xb510_64;
        v33 = (uint8_t)v31 & 0x7f;
        v34 = v31 >> 7;
        for (;;) {
            v35 = v34 & v12;
            v36 = v32 + (uint64_t)v35 * 144;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v38 != 0) {
                v39 = (uint16_t)v38;
                do {
                    v40 = ctz32(v39);
                    if (*(uint32_u *)(v36 + ((uint64_t)v40 << 3) + 16) != v28) goto continue_142036701;
                    v41 = (v35 << 4) | v40;
                    if (v41 == -1) {
                        *(uint64_u *)a3 = 0;
                        return;
                    }
                    v42 = *(ptr_u *)(*(uint64_u *)v3->f0xb4f0_64 + 8);
                    v43 = v42 + (uint64_t)*(uint32_u *)(v32 + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20) * 60;
                    *(ptr_u *)a3 = v43;
                    v44 = *(ptr_u *)a2;
                    if (v44 == NULL || v42 == NULL) {
                        return;
                    }
                    v45 = *(uint16_u *)(v9 + 40);
                    *(uint16_u *)a4 = v45;
                    v46 = (struct s_1420364a0_36 *)sub_14531d810(v3->f0xb4f0_64, v44, v43);
                    if (v46 == NULL) {
                        return;
                    }
                    *(uint16_u *)v1 = v46->f0x4_32 - v45;
                    return;
                continue_142036701:
                    v47 = (v39 - 1) & v39;
                    v39 = v47;
                } while (v39 != 0);
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
            v34 = v35 + 1;
        }
    }
    *(uint64_u *)a3 = 0;
    return;
}
