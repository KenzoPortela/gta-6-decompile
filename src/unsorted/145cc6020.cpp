#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc6020.h"
#include "unsorted/140001000.h"
#include "unsorted/14068a740.h"
#include "unsorted/140886360.h"
#include "unsorted/140886720.h"
#include "unsorted/140b6f7e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145245810.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/145403e20.h"
#include "unsorted/145524260.h"

void class_146263340::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_145cc6020_32 *v1;
    uint8_t v2;
    uint128_t local_48;
    uint128_t local_38;

    a3->f0x0_32 = 21;
    v1 = (struct s_145cc6020_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        sub_14068a740(this, &local_48);
        *(uint128_t *)(((char *)((void *)a2)) + 320) = local_48;
        return;
    }
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        if ((uint8_t)sub_14528e7f0(v1->f0x9c_32) == 0) {
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
        } else {
            a3->f0x0_32 = 4;
            a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
            a2->f0xe2_8 = a2->f0xe2_8 & 0xfd;
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
        }
    } else if (v2 == 1) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
    } else if (v2 == 3) {
        if ((uint64_t)v1 == ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))))) {
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
        } else {
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
            a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
        }
    } else {
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v1);
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = local_48;
    sub_140888210(a3, v1); return;
}
