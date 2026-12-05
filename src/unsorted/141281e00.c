#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141281e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"

float sub_141281e00(struct s_141281e00_0 *a1, void *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v6, v9, v12, v15;
    struct s_141281e00_32 *v2;
    float v4;
    uint64_t v7, v10, v13;
    void *v8, *v11, *v14;
    uint8_t v16;

    v1 = a5;
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a3 * 1000.0f;
    v5 = f32_to_i64_trunc(v4);
    v6 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v7 = a1->f0xb80_8;
    v8 = (void *)a1 + 1920;
    v9 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    if (a4 == 3) {
        v10 = 15;
        do {
            v11 = v8 + (((uint32_t)(v7 + v10) & 0xf) << 6);
            v12 = *(uint32_u *)(v11 + 32);
            if (((v12 + v5 < v3) | (v12 == 0)) != 0) {
                return v4;
            }
            if (*(uint32_u *)(v11 + 36) != v9) goto continue_141281eeb;
            if ((*(uint8_t *)(v11 + 49) & 1) == 0 || *(uint8_t *)(v11 + 50) != 0) goto continue_141281eeb;
            if (v1 != 2) {
                if (v1 != 1) {
                    return v4;
                }
                if (*(uint8_t *)(v11 + 48) != 0) {
                    return v4;
                }
            } else if (*(uint8_t *)(v11 + 48) != 1) {
                return v4;
            }
        continue_141281eeb:
            v10 = v10 - 1;
        } while (v10 != -1);
    } else {
        v13 = 15;
        for (;;) {
            v14 = v8 + (((uint32_t)(v7 + v13) & 0xf) << 6);
            v15 = *(uint32_u *)(v14 + 32);
            if (((v15 + v5 < v3) | (v15 == 0)) != 0) {
                return v4;
            }
            if (*(uint32_u *)(v14 + 36) != v9) goto continue_141281ea7;
            v16 = *(uint8_t *)(v14 + 49);
            if (a4 != 1) {
                if (a4 != 2) {
                    if (a4 != 3) {
                        if (v16 != 0) goto continue_141281ea7;
                    } else if (v16 == 0 || *(uint8_t *)(v14 + 50) != 0) goto continue_141281ea7;
                } else if (v16 == 0 || *(uint8_t *)(v14 + 50) == 0) goto continue_141281ea7;
            } else if (v16 == 0) goto continue_141281ea7;
            if (v1 != 2) {
                if (v1 != 1) break;
                if (*(uint8_t *)(v14 + 48) != 0) break;
            } else if (*(uint8_t *)(v14 + 48) == 0) break;
        continue_141281ea7:
            if (v13 == 0) {
                return v4;
            }
            v13 = v13 - 1;
        }
    }
    return v4;
}
