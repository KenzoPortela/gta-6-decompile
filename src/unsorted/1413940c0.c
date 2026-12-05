#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413940c0.h"
#include "unsorted/140127220.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140253370.h"
#include "unsorted/140358c00.h"
#include "unsorted/140521bf0.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/145212d60.h"

uint64_t sub_1413940c0(struct s_1413940c0_0 *a1, struct s_1413940c0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_1413940c0_32 *v4;
    struct s_140521bf0_0 *v5;

    v1 = a2->f0xac_32;
    if (v1 != 4) {
        v2 = v1 - 2;
        if (v2 > 7) {
            return v2;
        }
        v3 = *(int32_u *)(g_1467522ec + ((uint64_t)v2 << 2)) + (uint64_t)g_1467522ec;
        switch ((uint64_t)v2) {
        case 0:
            a2->f0x201_8 = 1;
            return v3;
        case 1: case 3: case 5:
            a2->f0x201_8 = 0;
            return v3;
        case 2:
            return v3;
        case 4: case 6: case 7:
            break;
        default:
            __unreachable();
        }
    }
    a2->f0x1f4_32 = (uint32_t)VCALL(a1, 32)(a1);
    a2->f0x201_8 = 1;
    v3 = sub_1450224c0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x4a_8);
    if ((uint8_t)v3 != 0) {
        v4 = *(ptr_u *)&g_147bc8d28;
        if (v4 == NULL) {
            return v3;
        }
    } else {
        v5 = *(ptr_u *)&g_14ab739c0;
        v3 = sub_140521bf0(v5, sub_145213ad0(a1->f0x40_64));
        v4 = *(ptr_u *)&g_147bc8d28;
        if (((uint8_t)v3 & (v4 != NULL)) == 0) {
            return v3;
        }
    }
    if (!(v4->f0x70_f32 > -70.0f)) {
        return v3;
    }
    a2->f0x1d0_64 = (uint64_t)v4;
    return v3;
}
