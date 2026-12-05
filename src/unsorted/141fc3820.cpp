#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc3820.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1413f4d30.h"
#include "unsorted/142ad7c70.h"

void class_146325520::vf1(struct s_141fc3820_1 *a2)
{
    struct s_141fc3820_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v17;
    void *v4, *v8, *v14, *v15;
    uint128_t v5, v9;
    uint64_t v16;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_141fc3820_32 *)a2->f0x8_64;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x8_32;
    v4 = (void *)v1->f0x18_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (v12 << 4)) != v3) goto continue_141fc388c;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = *(ptr_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    return;
                }
                *(ptr_u *)local_38 = &local_40;
                *(ptr_u *)&local_38[8] = (void *)sub_142ad7c70;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                local_40 = (uint64_t)v14;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                v15 = *(ptr_u *)v14;
                v16 = VTCALL(v15, 3)(v14, v9, v15, sub_140004380);
                sub_1413f4d30(this->f0xc_32, this->f0x10_32, (uint32_t)v16, a2, ((uint64_t)(local_38)));
                return;
            continue_141fc388c:
                v17 = (v11 - 1) & v11;
                v11 = v17;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
