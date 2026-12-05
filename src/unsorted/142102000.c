#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142102000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14109d7f0.h"
#include "unsorted/141784db0.h"

int32_t sub_142102000(void *a1, struct s_142102000_1 *a2, struct s_142102000_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    uint128_t v4;
    uint8_t local_21;

    v1 = a2->f0x10_32 & 0x1f;
    v2 = v1 - 8;
    if (v2 > 10) {
        if (v1 == 1) {
            v3 = v1;
            *(uint8_t *)a1 = 0;
            return v3;
        }
    } else {
        switch ((uint64_t)v2) {
        case 0:
            v3 = 80;
            break;
        case 1:
            v3 = 72;
            break;
        case 2: case 3: case 4: case 5: case 8: case 9:
            goto L_14210203c;
        case 6: case 7: case 10:
            v3 = 64;
            break;
        default:
            __unreachable();
        }
        if (*(uint64_u *)((void *)a2 + v3) != 0) {
            *(uint8_t *)a1 = 0;
            return v3;
        }
    }
L_14210203c:
    local_21 = 0;
    sub_141785130(&local_21, a2);
    if (local_21 != 0) {
        v3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_141785010)(a2,   &v4);
        *(ptr_u *)(a2->f0x0_64 + 8) = a3;
        *(ptr_u *)a2->f0x8_64 = a3;
        a3->f0x0_64 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        a3->f0x8_64 = v5;
        *(uint128_u *)a2 = v_eq32x4(v4, v4);
        v3 = (v5 & 0xffffffffffffff00) | 1;
    }
    *(uint8_t *)a1 = v3;
    return v3;
}
