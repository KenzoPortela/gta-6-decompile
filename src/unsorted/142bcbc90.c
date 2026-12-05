#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bcbc90.h"
#include "unsorted/140018d40.h"
#include "unsorted/142bc9450.h"

void *sub_142bcbc90(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v12, v13, v14, v16;
    uint64_t v2;
    struct s_142bcbc90_32 *v3;
    void *v6, *v10;
    uint128_t v7, v11;
    bool v15;
    uint32_t local_c;

    sub_142bc9450(a1, a2, &local_c, 0xe4df46d5);
    v1 = local_c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab73ae8;
        v4 = v3->f0x20_32;
        if (v4 == 0) {
            v5 = 0xffffffff;
            v6 = (void *)v3->f0x28_64;
        } else {
            v6 = (void *)v3->f0x28_64;
            v7 = (uint8_t)v1 & 0x7f;
            v8 = v1 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = v6 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (v14 << 4)) == v1) {
                            v5 = v14 | (v9 << 4);
                            v15 = v5 == -1;
                            return (void *)(v15 ? 0 : (v15 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v6) + 16) + 4);
                        }
                        v16 = (v13 - 1) & v13;
                        v13 = v16;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v5 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v15 = v5 == -1;
        v2 = v15 ? 0 : (v15 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v6) + 16) + 4;
    }
    return (void *)v2;
}
