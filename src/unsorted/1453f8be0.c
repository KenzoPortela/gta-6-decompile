#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f8be0.h"
#include "unsorted/140752ed0.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/141025770.h"
#include "unsorted/145311e80.h"

uint64_t sub_1453f8be0(struct s_1453f8be0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    uint16_t v4;

    v1 = a1->f0x64_32 - 1;
    if (v1 < 4) {
        v2 = *(int32_u *)(g_14675a8f4 + ((uint64_t)v1 << 2)) + (uint64_t)g_14675a8f4;
        switch ((uint64_t)v1) {
        case 0:
            v3 = a1->f0x8_32;
            return sub_1407f8f90(v3, a1->f0x10_64);
        case 1:
            v4 = *(uint16_u *)(*(uint64_u *)&g_1492d8270 + 8);
            v5 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0x0_32 < v4);
            break;
        case 2:
            return sub_145311e80((void *)a1 + 32, 244);
        case 3:
            v5 = (v2 & 0xffffffffffffff00) | 1;
            break;
        default:
            __unreachable();
        }
    } else {
        v5 = 0;
    }
    return v5;
}
