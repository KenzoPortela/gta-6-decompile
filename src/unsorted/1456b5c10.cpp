#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456b5c10.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1411ae720.h"
#include "unsorted/1413956b0.h"
#include "unsorted/144a37a90.h"
#include "unsorted/145227760.h"
#include "unsorted/1455db8cc.h"

uint64_t class_146704030::sub_1456b5c10(uint128_t a2)
{
    struct s_1456b5c10_33 *v1;
    struct s_1456b5c10_34 *v2, *v5;
    uint8_t v3;
    uint128_t v4;

    v1 = (struct s_1456b5c10_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1456b5c10_34 *)this->f0xa0_64;
    v3 = v2->f0x10_8;
    if (v1->f0x118_8 != v3) {
        v1->f0x118_8 = v3;
    }
    if ((v1->f0xb2e_8 & 0x40) != 0) {
        sub_144a3c6b0(v1, a2, ((struct s_1400016d0_33 *)(sub_1403803c0(this))));
    } else {
        if (this->f0x218_8 != 1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v4 = this->vt->vf53(this);
        v5 = (struct s_1456b5c10_34 *)this->f0xa0_64;
        sub_141398950(v1, v5->f0x8_32, v5->f0xc_32, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), (uint128_t)this->f0x210_32, a2), (uint32_t)v4, 1, 0, 2, 0, 1);
        this->f0x218_8 = 0;
    }
    return this->sub_1456b5d70();
}

int32_t class_146704030::sub_1456b5d70()
{
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x1d0_32 = 1;
    this->f0x210_64 = 0;
    return 0;
}
