#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3f960.h"
#include "unsorted/140004b40.h"
#include "unsorted/140117a50.h"
#include "unsorted/144d9dab0.h"

int32_t sub_142d3f960(struct s_142d3f960_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    void *v1, *v7, *v11, *v19, *v22;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v24;
    uint128_t v8, v12;
    uint64_t v17, v21;
    uint8_t v20, v23;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x50_32;
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x58_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != a2) goto continue_142d3f9f9;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    sub_144d9dab0(v1);
                    return v3;
                }
                v3 = (rbx & 0xffffffffffffff00) | 4;
                v17 = (uint64_t)v7 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = *(uint32_u *)(v17 + 28);
                if (v18 == 0) {
                    sub_144d9dab0(v1);
                    return v3;
                }
                v19 = *(ptr_u *)(v17 + 32);
                if (*(uint8_t *)(v19 + 100) == 0) {
                    v3 = (rbx & 0xffffffffffffff00) | 2;
                    sub_144d9dab0(v1);
                    return v3;
                }
                v20 = *(uint8_t *)(v19 + 101);
                if ((v20 & 1) == 0) {
                    v3 = (rbx & 0xffffffffffffff00) | 3;
                    sub_144d9dab0(v1);
                    return v3;
                }
                if ((v20 & 2) == 0) {
                    v3 = (rbx & 0xffffffffffffff00) | 5;
                    sub_144d9dab0(v1);
                    return v3;
                }
                if (v18 == 1) {
                    sub_144d9dab0(v1);
                    return v3;
                }
                v21 = 0;
                do {
                    v22 = v19 + v21;
                    if (*(uint8_t *)(v22 + 212) == 0) {
                        v3 = (rbx & 0xffffffffffffff00) | 2;
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v23 = *(uint8_t *)(v22 + 213);
                    if ((v23 & 1) == 0) {
                        v3 = (rbx & 0xffffffffffffff00) | 3;
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    if ((v23 & 2) == 0) {
                        v3 = (rbx & 0xffffffffffffff00) | 5;
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v21 = v21 + 112;
                } while ((uint64_t)v18 * 112 - 112 != v21);
                sub_144d9dab0(v1);
                return v3;
            continue_142d3f9f9:
                v24 = (v14 - 1) & v14;
                v14 = v24;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(v1);
    return v3;
}
