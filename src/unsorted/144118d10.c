#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144118d10.h"
#include "unsorted/140007d30.h"
#include "unsorted/140092e40.h"
#include "unsorted/140266500.h"

int32_t sub_144118d10(uint32_t a1, void *a2, struct s_140266500_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v12, v14, v15;
    uint128_t v2, v6;
    void *v5;
    uint64_t v11;
    struct s_144118d10_32 *v13;

    v1 = a5;
    if (((a1 == 0) | (a4 == 0)) != 0) {
        return 0;
    }
    v2 = (uint8_t)a4 & 0x7f;
    v3 = a4 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = a2 + (uint64_t)v4 * 1808;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 112) != a4) goto continue_144118d88;
                if ((int32_t)v1 < 0) {
                    return 0;
                }
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return 0;
                }
                v11 = (uint64_t)(v9 & 0xf) * 112 + ((uint64_t)a2 + (uint64_t)(v10 >> 4) * 1808);
                if (*(uint16_u *)(v11 + 48) <= v1) {
                    return 0;
                }
                v12 = *(uint32_u *)(*(uint64_u *)(v11 + 40) + (uint64_t)v1 * 80);
                if (v12 == 0) {
                    return 0;
                }
                v13 = (struct s_144118d10_32 *)sub_140266500(a3, v12);
                if (v13 == NULL) {
                    return 0;
                }
                return (uint32_t)v13->f0x48_16;
            continue_144118d88:
                v14 = (v8 - 1) & v8;
                v8 = v14;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v15 = 0;
            break;
        }
        v3 = v4 + 1;
    }
    return v15;
}
