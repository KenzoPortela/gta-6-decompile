#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b2ace0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140be5180.h"
#include "unsorted/141b2aba0.h"

int32_t sub_141b2ace0(struct s_141b2ace0_0 *a1)
{
    struct s_141b2ace0_32 *v1;
    struct s_141b2ace0_33 *v2;

    v1 = *(ptr_u *)&g_14ab7f650;
    v2 = (struct s_141b2ace0_33 *)sub_1400ff260(v1->f0x160_64, v1->f0x168_16, a1->f0x14_32);
    if (v2 != NULL) {
        if (v2->f0x30_32 != 0) {
            if (v2->f0x10_32 != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
