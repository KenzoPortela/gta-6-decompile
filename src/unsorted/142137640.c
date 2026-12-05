#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142137640.h"
#include "unsorted/1404230e0.h"
#include "unsorted/140d11850.h"
#include "unsorted/14546c910.h"

uint64_t sub_142137640(struct class_1466ca950 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    for (;;) {
        if ((uint32_t)v1 == 3) {
            return sub_14546c910(a1, 4);
        }
        if ((uint32_t)v1 > 6) {
            return v1;
        }
        v2 = (uint32_t)v1;
        switch (v2) {
        case 0:
            return sub_14546c910(a1, 1);
        case 1:
            return sub_14546c910(a1, 2);
        case 2:
            return sub_14546c910(a1, 3);
        case 3:
            v1 = *(int32_u *)(g_1467704d8 + (v2 << 2)) + (uint64_t)g_1467704d8;
            break;
        case 4:
            goto continue_14213769e;
        case 5:
            return sub_14546c910(a1, 5);
        case 6:
            return sub_14546c910(a1, 18);
        default:
            __unreachable();
        }
        return v1;
    continue_14213769e:
        v1 = sub_1404230e0(a1->f0x10_64, (void *)a1 + 1376, (void *)a1 + 1732);
    }
}
