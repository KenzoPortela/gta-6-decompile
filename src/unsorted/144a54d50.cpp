#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a54d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1436b6ca0.h"
#include "unsorted/144a542c0.h"

struct class_1466cc0d0 *class_1466cc0d0::vf4()
{
    struct s_144a54d50_32 *v1;
    uint64_t v2, v3, v4, v6, v12, v13;
    bool v5;
    void *v7;
    struct class_1466cc0d0 *v8;
    uint32_t v9, v15, v16;
    uint8_t v10, v11;
    struct s_144a54d50_33 *v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466cc0d0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x3c8_32;
            v10 = this->f0x3e0_8;
            v11 = this->f0x3f8_8;
            v12 = (uint64_t)v9 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = 0;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (((v9 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
                }
            }
            ((struct class_1466cc0d0 *)(v8))->ctor(this->f0x548_32, this->f0x530_32, this->f0x470_32, v13, v11, v10);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
