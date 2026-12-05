#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1d7c0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/141806640.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1452fe170.h"
#include "unsorted/14546c910.h"
#include "unsorted/145848ff0.h"
#include "unsorted/145849040.h"

int32_t class_1466b19f0::vf27(int32_t a2, uint32_t a3)
{
    struct s_141b1d7c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141b1d7c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)(v1->f0xfa_8 - 9) > 2) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141b1d850(this, v1);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145849040(this, v1);
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 2 || a3 == 1) {
                return 1;
            }
        } else if (a3 == 1) {
            sub_145848ff0(this, v1);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_141b1d850(struct class_1466b19f0 *a1, void *a2)
{
    void *v1;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 2);
    } else if ((a1->f0x260_8 & 1) == 0) {
        if ((uint8_t)sub_14180bd70(a1->f0x1f0_32) == 0) {
            v1 = (void *)a1->f0x20_64;
            if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                VCALL(a2, 138)(a2, local_28, !((a1->f0x140_32 >> 10) & 1));
                sub_1452fe170(v1, local_28);
            }
        }
    }
    sub_144ecf9b0();
    return;
}
