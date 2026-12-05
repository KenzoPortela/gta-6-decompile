#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d1e80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140a53010.h"
#include "unsorted/140bdc940.h"
#include "unsorted/140d2f1a0.h"
#include "unsorted/140df9f30.h"
#include "unsorted/1442d1b70.h"
#include "unsorted/1442d2020.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/14523f890.h"

void class_1465ccc40::vf4()
{
    void *v1, *v4, *v12;
    struct s_1442d1e80_32 *v2;
    uint32_t v3, v9, v10;
    uint64_t v5, v18;
    struct s_1442d1e80_33 *v6;
    struct s_1442d1e80_34 *v7;
    struct s_1442d1e80_35 *v8;
    struct s_1442d1e80_36 *v11;
    float v13, v14, v15;
    struct s_1442d1e80_37 *v16;
    uint128_t v17;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_50[32];

    sub_140bdc940(this);
    v1 = (void *)(this->f0x10_64 + 32);
    for (;;) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1442d1e80_33 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v6, 0)(v6, 0xc5a55dbb)   == 0) goto continue_b5;
            this->f0x48_64 = (uint64_t)v6;
            v7 = (struct s_1442d1e80_34 *)v6->f0x38_64;
            v8 = (struct s_1442d1e80_35 *)v6->f0x40_64;
            if (v8 == NULL) {
                this->f0x50_64 = (uint64_t)v7;
            } else {
                v8->f0x8_32 = v8->f0x8_32 + 1;
                this->f0x50_64 = (uint64_t)v7;
                v9 = v8->f0x8_32;
                v8->f0x8_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v8, 1)(v8);
                    v10 = v8->f0xc_32;
                    v8->f0xc_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v8, 2)(v8);
                    }
                }
                v7 = (struct s_1442d1e80_34 *)this->f0x50_64;
            }
            if (v7 != NULL) {
                v11 = (struct s_1442d1e80_36 *)this->f0x8_64;
                v12 = (void *)this->f0x10_64;
                v13 = v11->f0x34_f32;
                v14 = (v7->f0x304_f32 - v13) / (v11->f0x38_f32 - v13);
                v15 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32)));
                this->f0x70_f32 = v15;
                this->f0x74_f32 = v15 * v11->f0x30_f32;
                v16 = (struct s_1442d1e80_37 *)sub_14523f890(v12);
                *(ptr_u *)local_88 = (void *)sub_1442d2020;
                *(uint32_u *)&local_88[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), this, 0, local_88, 16);
                *(ptr_u *)&local_50[24] = (void *)sub_1403b5120;
                v17 = *(uint128_u *)local_50;
                v18 = *(uint64_u *)&local_50[24];
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_50[16];
                *(uint64_u *)&local_78[24] = v18;
                *(uint128_u *)local_78 = v17;
                sub_140a53010(((struct s_1400199d0_0 *)(v16->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)), 0x8e9971fb, local_78, 1);
            }
            return;
        continue_b5:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b6:
        v1 = ((char *)((void *)v2)) + 40;
    }
}
