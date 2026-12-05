#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cdcec0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1414455f0.h"
#include "unsorted/142cdce40.h"
#include "unsorted/144b14d70.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_14634ecc0::vf20(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v6, v7, v8, v10;
    struct s_142cdcec0_32 *v2;
    uint8_t v3, v4, v5;
    bool v9;
    void *v11, *v12;
    float v13;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x20_32)));
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = this->f0x2c_8;
        v4 = this->f0x2d_8;
        v5 = this->f0x2e_8;
        v6 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? (*(uint32_u *)(v2->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v10 = v2->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
                v11 = (void *)v2->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v6;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v12);
                }
                ((struct class_1466d7400 *)((struct class_1466d7400 *)v12))->ctor(((void *)(v1)), (uint64_t)(((uint32_t)v5 << 21) | (((uint32_t)v3 << 8) | ((uint32_t)v4 << 11))) | 0x4000000002, this->f0x24_32);
                v13 = this->f0x28_f32;
                if (!(v13 > 0.0f)) {
                    return (uint64_t)v12;
                }
                *(float_u *)(((char *)(v12)) + 2592) = v13;
                return (uint64_t)v12;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
    return 0;
}
