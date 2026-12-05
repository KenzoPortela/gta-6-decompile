#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a5750.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1432e8f90.h"
#include "unsorted/1432e8fe0.h"
#include "unsorted/1432e9000.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/1453cee00.h"

void class_146629a40::vf48(struct s_1400df830_33 *a2)
{
    struct s_1414a5750_32 *v1;
    uint64_t v2, v5, v6, v10, v12, v13;
    uint32_t v3, v7, v8;
    int32_t v4, v9, v11, v14;
    uint8_t local_198[40];
    uint32_t local_170;
    uint8_t local_16c[264];
    uint8_t local_60[40];

    *(uint32_u *)&local_16c[4] = 0xffffffff;
    *(uint32_u *)&local_16c[12] = 0xffffffff;
    *(uint32_u *)&local_16c[20] = 0xffffffff;
    *(uint32_u *)&local_16c[28] = 0xffffffff;
    *(uint32_u *)&local_16c[36] = 0xffffffff;
    *(uint32_u *)&local_16c[44] = 0xffffffff;
    *(uint32_u *)&local_16c[52] = 0xffffffff;
    *(uint32_u *)&local_16c[60] = 0xffffffff;
    *(uint32_u *)&local_16c[68] = 0xffffffff;
    *(uint32_u *)&local_16c[76] = 0xffffffff;
    *(uint32_u *)&local_16c[84] = 0xffffffff;
    *(uint32_u *)&local_16c[92] = 0xffffffff;
    *(uint32_u *)&local_16c[100] = 0xffffffff;
    *(uint32_u *)&local_16c[108] = 0xffffffff;
    *(uint32_u *)&local_16c[116] = 0xffffffff;
    *(uint32_u *)&local_16c[124] = 0xffffffff;
    *(uint32_u *)&local_16c[132] = 0xffffffff;
    *(uint32_u *)&local_16c[140] = 0xffffffff;
    *(uint32_u *)&local_16c[148] = 0xffffffff;
    *(uint32_u *)&local_16c[156] = 0xffffffff;
    *(uint32_u *)&local_16c[164] = 0xffffffff;
    *(uint32_u *)&local_16c[172] = 0xffffffff;
    *(uint32_u *)&local_16c[180] = 0xffffffff;
    *(uint32_u *)&local_16c[188] = 0xffffffff;
    *(uint32_u *)&local_16c[196] = 0xffffffff;
    *(uint32_u *)&local_16c[204] = 0xffffffff;
    *(uint32_u *)&local_16c[212] = 0xffffffff;
    *(uint32_u *)&local_16c[220] = 0xffffffff;
    *(uint32_u *)&local_16c[228] = 0xffffffff;
    *(uint32_u *)&local_16c[236] = 0xffffffff;
    *(uint32_u *)&local_16c[244] = 0xffffffff;
    *(uint32_u *)&local_16c[252] = 0xffffffff;
    v1 = (struct s_1414a5750_32 *)this->vt->vf61(this);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x48_32;
    }
    *(uint32_u *)&local_16c[260] = 1;
    *(uint64_u *)&local_16c[4] = v2;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_51();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)(this->f0xb0_64 + 156), ((struct s_144e68240_1 *)(local_60))) != 0) {
        sub_1432e8f90(((void *)(*(uint64_u *)&local_60[32])), local_16c);
        v3 = *(uint32_u *)local_16c;
        if (v3 != 0xe4df46d5) {
            sub_1453cee00(local_16c, v3, 6);
            if ((uint8_t)sub_1432e9000(((void *)(*(uint64_u *)&local_60[32]))) == 0) {
                v4 = *(uint32_u *)&local_16c[260];
                if (v4 != 0) {
                    v5 = 0;
                    do {
                        v6 = (uint64_t)local_198 + v5;
                        v7 = *(uint32_u *)(v6 + 52);
                        sub_1432e8fe0(((void *)(*(uint64_u *)&local_60[32])), &local_170);
                        if (v7 == local_170) {
                            *(uint32_u *)(v6 + 48) = 0xffffffff;
                        }
                        v5 = v5 + 8;
                    } while ((uint64_t)((int64_t)v4 << 3) != v5);
                }
            }
            v8 = *(uint32_u *)local_16c;
            sub_1432e8fe0(((void *)(*(uint64_u *)&local_60[32])), &local_170);
            v9 = *(uint32_u *)&local_16c[260];
            v10 = ((uint64_t)local_170 << 32) | v8;
            *(uint32_u *)&local_16c[260] = v9 + 1;
            *(uint64_u *)(local_198 + ((int64_t)v9 << 3) + 48) = v10;
        }
    }
    v11 = *(uint32_u *)&local_16c[260];
    if (v11 == 0) {
        return;
    }
    v12 = 0;
    do {
        v13 = (uint64_t)local_198 + v12 + 48;
        if ((uint32_t)sub_144e66270(*(uint32_u *)v13) != 0) {
            v14 = a2->f0x40_32;
            a2->f0x40_32 = v14 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v14 << 2)) = *(uint32_u *)v13;
        }
        v12 = v12 + 8;
    } while ((uint64_t)((int64_t)v11 << 3) != v12);
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_51()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x9e36f6f;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 43;
    return this;
}
