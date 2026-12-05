#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6a520.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/142212f60.h"
#include "unsorted/142608700.h"
#include "unsorted/143153db0.h"
#include "unsorted/144c69fc0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_1467127f0::vf41(struct s_142212f60_33 *a2, uint32_t a3)
{
    void *v1;
    struct s_144c6a520_32 *v2;
    uint64_t v3, v7;
    struct class_146597d80 *v4;
    uint32_t v5, v6;
    uint64_t local_28;

    if (a3 != 7) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 11) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_144c6a520_32 *)local_28;
    if (v2 == NULL) {
        return;
    }
    if (*(uint32_u *)(v2->f0x8_64 + 56) == 0) {
        if (v2->f0x129_8 == 1) {
            v2->f0x129_8 = 0;
            sub_14260c950(v2->f0x120_8);
            v3 = this->f0xb8_64;
            v4 = (struct class_146597d80 *)this->f0xc0_64;
            if (v4 == NULL) {
                v2->f0x118_64 = v3;
            } else {
                v4->f0x8_32 = v4->f0x8_32 + 1;
                v2->f0x118_64 = v3;
                v5 = v4->f0x8_32;
                v4->f0x8_32 = v5 - 1;
                if (v5 == 1) {
                    v4->vt->vf1(v4);
                    v6 = v4->f0xc_32;
                    v4->f0xc_32 = v6 - 1;
                    if (v6 == 1) {
                        v4->vt->vf2(v4);
                    }
                }
            }
            v2->f0x128_8 = 1;
        }
    }
    if (v2->f0x128_8 == 1) {
        v7 = v2->f0x118_64;
        if (v7 != 0) {
            ((struct class_1463cdea8 *)(*(uint64_u *)&g_14ab73120))->sub_143154b20(v2->f0x120_32, v7, v2->f0x10c_32, v2->f0x110_32, a2->f0x468_32);
        }
    }
    return;
}
