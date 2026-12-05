#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b68710.h"
#include "unsorted/140321c30.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1417cba00.h"
#include "unsorted/141b68790.h"
#include "unsorted/1451dc740.h"
#include "unsorted/14546afb0.h"
#include "unsorted/145919050.h"

int32_t sub_141b68710(struct class_146673230 *a1)
{
    uint64_t rdi;
    struct s_141b68710_32 *v1;
    uint64_t v2;
    struct s_1451dc740_0 *v3;

    v1 = (struct s_141b68710_32 *)sub_141b68790(a1->f0x20_64, a1->f0x68_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1459190a0((uint8_t)v1->f0x130_16, v1->f0x320_64) != 0) {
            v2 = sub_1417cba00(*(uint32_u *)(a1->f0x10_64 + 156));
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) {
                return rdi;
            }
        }
    }
    if ((a1->f0x178_8 & 0x20) != 0) {
        v3 = (struct s_1451dc740_0 *)sub_14546afb0(a1->f0x200_64);
        if (v3 != NULL) {
            if ((uint8_t)sub_1451dc740(v3, 1) != 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}
