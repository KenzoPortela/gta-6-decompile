#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424fb270.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"

void class_1461fa1c0::vf2()
{
    struct s_1424fb270_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    uint64_t v3;
    void *v8, *v12;
    uint128_t v9, v13;

    v1 = (struct s_1424fb270_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0;
        this->f0x48_64 = v3;
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v2 - 1);
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1424fb30e;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    v3 = 0;
                    this->f0x48_64 = v3;
                    return;
                }
                v3 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                this->f0x48_64 = v3;
                return;
            continue_1424fb30e:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = 0;
            this->f0x48_64 = v3;
            return;
        }
        v10 = v11 + 1;
    }
}
