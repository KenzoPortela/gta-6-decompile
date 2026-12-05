#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145543810.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1404d7e80.h"
#include "unsorted/1404d7ea0.h"
#include "unsorted/141b71560.h"
#include "unsorted/145872040.h"

int32_t sub_145543810(void)
{
    uint64_t v1, v11;
    struct s_145543810_32 *v2;
    uint32_t v3, v5, v8, v10, v17;
    void *v4, *v6, *v9, *v13;
    uint16_t v7, v14;
    uint8_t v12, v15, v16;

    v1 = sub_1404d7ea0();
    v2 = *(ptr_u *)&g_1499ab7a0;
    *(uint32_u *)&g_146cad4d4 = v1;
    if (v2->f0xc_32 == 0) {
        return v1;
    }
    v3 = 0;
    do {
        v4 = (void *)v2->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v2->f0x8_32;
        v7 = *(uint16_u *)(v6 + 24);
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)(v6 + 16);
            v10 = *(uint32_u *)(v6 + 40) + (uint32_t)v1;
            v11 = 0;
            v12 = 0;
            for (;;) {
                v13 = v9 + v11;
                if (v10 >= *(uint16_u *)v13) {
                    v14 = *(uint16_u *)(v13 + 2);
                    v15 = v10 <= v14;
                } else {
                    v15 = 0;
                }
                v16 = v12 | v15;
                v11 = v11 + 4;
                if ((uint32_t)v7 << 2 == v11) break;
                v12 = v16;
            }
            v8 = ((uint32_t)v16 & 1) << 1;
        }
        if (v8 == (*(uint32_u *)(v6 + 44) & 3)) goto continue_b3;
        sub_141b71560(v6);
        v1 = (uint32_t)v1;
        if (*(uint8_t *)(v6 + 32) == 1) {
            sub_145872040(v6);
        }
    continue_b3:
        v17 = v3 + 1;
        v3 = v17;
    } while (v3 < v2->f0xc_32);
    return v1;
}
