#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfcdc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1411c6050.h"
#include "unsorted/141bfcf10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1455db8cc.h"

struct class_14665ade0 *class_14665ade0::vf4()
{
    struct s_141bfcdc0_33 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14665ade0 *v8;
    uint32_t v9, v10, v11;
    uint128_t v12;
    uint8_t v13;
    uint32_t local_3c;
    uint128_t local_38;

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
            v8 = ((struct class_14665ade0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x214_32;
            v10 = this->f0x2a0_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_3c = this->f0x270_32;
            v11 = this->f0x1f4_32;
            v12 = this->f0x234_32;
            v13 = this->f0x288_8;
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 464);
            ((struct class_14665ade0 *)(v8))->ctor(&local_38, v12, v13, v11, ((uint64_t)(&local_3c)), v9, v10, 0xbf800000);
            if ((void *)v8 != this) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v8)) + 416)), ((struct s_1400016d0_33 *)(this->f0x1a8_64)));
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
