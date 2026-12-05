#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ae4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14050c850.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140e4d0b0.h"

void sub_1438ae4c0(struct class_14651a0e0 *a1)
{
    uint32_t v1;
    struct s_1438ae4c0_33 *v2;
    struct s_1438ae4c0_34 *v3;
    uint64_t v4;

    if (*(uint64_u *)(a1->f0x208_64 + 48) == 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (v1 >= a1->f0x13c_32) {
            v2 = (struct s_1438ae4c0_33 *)sub_140579090();
            a1->f0x13c_32 = (uint32_t)sub_140e4d270(v2->f0x24_32, v2->f0x28_32) + v1;
            v3 = *(ptr_u *)&g_14a02ceb0;
            v4 = v3->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v3->f0x8_32;
            sub_140e00a80(a1, a1->f0x208_64, *(uint64_u *)(v4 + 72), *(uint32_u *)(v4 + 16), 0xffffffff, 0, 1);
            a1->f0x370_8 = 0;
        }
    }
    return;
}
