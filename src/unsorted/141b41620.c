#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b41620.h"
#include "unsorted/14008e810.h"
#include "unsorted/140cacd20.h"
#include "unsorted/141b416a0.h"

int8_t sub_141b41620(struct s_141b41620_0 *a1)
{
    struct s_141b41620_32 *v1;
    struct s_141b41620_33 *v2;
    float v3;
    struct s_141b41620_34 *v4;

    v1 = (struct s_141b41620_32 *)a1->f0x7d0_64;
    if (v1->f0x137_8 != 1) {
        return 0;
    }
    if ((a1->f0xa98_8 & 1) != 0) {
        return 1;
    }
    v2 = (struct s_141b41620_33 *)a1->f0x5f0_64;
    if (v2 != NULL) {
        if ((v2->f0x3c_8 & 1) != 0) {
            return 0;
        }
        v3 = v2->f0x50_f32;
        if (0.0f > v3 || !(v3 >= v2->f0x70_f32)) {
            return 0;
        }
    }
    if ((uint8_t)sub_141b416a0(v2) == 0) {
        v4 = (struct s_141b41620_34 *)a1->f0x128_64;
        if (v4 != NULL) {
            return (v4->f0xb4_8 & 8) >> 3;
        }
    }
    return 0;
}
