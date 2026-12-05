#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442af0d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1419aabd0.h"
#include "unsorted/1442aef50.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1465d0c00::vf4()
{
    struct s_1442af0d0_32 *v1;
    struct s_1442af0d0_34 *v2;
    uint32_t v3, v9, v11, v12;
    void *v4, *v15;
    uint64_t v5, v10, v13, v16;
    struct s_1442af0d0_35 *v6;
    struct s_1442af0d0_36 *v7;
    struct s_1442af0d0_37 *v8;
    uint16_t v14;

    v1 = (struct s_1442af0d0_32 *)this->f0x8_64;
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = ((struct s_1442af0d0_34 *)(*(ptr_u *)(this->f0x10_64 + 32)));
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b6;
            v7 = (struct s_1442af0d0_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v6->f0x20_64)), v1->f0x10_32);
            if (v7 == NULL) {
                return;
            }
            v8 = (struct s_1442af0d0_37 *)sub_144eda700(v7->f0x9c_32);
            if (v8 == NULL) {
                return;
            }
            v9 = *(uint32_u *)&g_14a943768;
            this->f0x28_32 = v9 + (v9 == 0);
            v10 = *(uint64_u *)&g_146df5b88;
            v11 = v1->f0x18_32;
            v12 = v1->f0x14_32 - v11;
            v13 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            this->f0x20_32 = v12 + f32_to_i32_trunc((float)(int32_t)(v11 << 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff));
            if (v1->f0x39_8 == 0) {
                v8->f0x631_8 = v8->f0x631_8 | 0x20;
            }
            v14 = v1->f0x30_16;
            if (v14 != 0) {
                v15 = (void *)v1->f0x28_64;
                v16 = (uint32_t)v14 << 2;
                do {
                    sub_1419aabd0(v8, v15, ((char *)((void *)v1)) + 36);
                    v15 = ((char *)(v15)) + 4;
                    v16 = v16 - 4;
                } while (v16 != 0);
            }
            this->f0x18_64 = (uint64_t)v7;
            this->f0x24_8 = v1->f0x38_8;
            this->f0x25_8 = 1;
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_1442af0d0_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
