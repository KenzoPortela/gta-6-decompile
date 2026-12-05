#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc3660.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1413f4d30.h"
#include "unsorted/141905830.h"
#include "unsorted/142ad7a40.h"

void class_146325580::vf1(struct s_141fc3660_1 *a2)
{
    struct s_141fc3660_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v12, v13, v14, v22, v23, v26;
    void *v4, *v9, *v16, *v20, *v25;
    uint128_t v6, v10;
    uint64_t v15, v18, v21;
    struct s_141fc3660_33 *v17;
    uint16_t v19;
    struct s_141fc3660_34 *v24;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (struct s_141fc3660_32 *)a2->f0x8_64;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x8_32;
    v4 = (void *)v1->f0x18_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v3) goto continue_141fc36db;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (uint64_t)(v14 >> 4) * 272;
                v16 = *(ptr_u *)(((char *)(v4)) + v15 + ((v13 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    return;
                }
                v17 = (struct s_141fc3660_33 *)VCALL(v16, 1)(v16, v15, v5, v3);
                if (v17 == NULL) {
                    return;
                }
                if (this->f0x14_32 == 0) {
                    *(ptr_u *)local_70 = v17;
                    *(ptr_u *)&local_70[8] = this;
                    *(ptr_u *)local_60 = local_70;
                    *(ptr_u *)&local_60[8] = (void *)sub_142ad7a40;
                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    v18 = VCALL(v16, 3)(v16, sub_140004380, sub_1408d04c0);
                    sub_1413f4d30(this->f0xc_32, this->f0x10_32, (uint32_t)v18, a2, ((uint64_t)(local_60)));
                    return;
                }
                v19 = v17->f0x10_16;
                if (v19 == 0) {
                    return;
                }
                v20 = (void *)v17->f0x8_64;
                v21 = 0;
                do {
                    v22 = *(uint32_u *)(((char *)(v20)) + v21);
                    v23 = this->f0x14_32;
                    *(uint32_u *)local_70 = 0;
                    *(uint32_u *)&local_70[4] = v22;
                    v24 = (struct s_141fc3660_34 *)a2->f0x0_64;
                    sub_140019da0(v24->f0x10_32, local_70);
                    v25 = ((char *)((void *)this)) + ((uint64_t)(v22 != v23) << 3);
                    sub_141905830(((struct s_140868c30_0 *)(v24)), local_70, *(uint32_u *)(((char *)(v25)) + 24), *(uint32_u *)(((char *)(v25)) + 28));
                    v21 = v21 + 4;
                } while ((uint32_t)v19 << 2 != v21);
                return;
            continue_141fc36db:
                v26 = (v12 - 1) & v12;
                v12 = v26;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
