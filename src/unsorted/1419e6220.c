#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e6220.h"
#include "unsorted/14001cc30.h"

void *sub_1419e6220(uint32_t a1)
{
    struct s_1419e6220_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v15;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v14;

    v1 = *(ptr_u *)&g_14875f958;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x8_64;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = a1 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v5 + (uint64_t)v8 * 1040;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 6)) == a1) {
                            v4 = v13 | (v8 << 4);
                            v14 = v4 == -1;
                            return (void *)(v14 ? 0 : (v14 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)(v4 >> 4) * 1040 + (uint64_t)v5) + 16) + 8);
                        }
                        v15 = (v12 - 1) & v12;
                        v12 = v15;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v14 = v4 == -1;
        v2 = v14 ? 0 : (v14 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)(v4 >> 4) * 1040 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v2;
}
