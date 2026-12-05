#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145314510.h"
#include "unsorted/14027a160.h"
#include "unsorted/1405c8050.h"
#include "unsorted/1405c9450.h"
#include "unsorted/1438d4eb0.h"

uint128_t sub_145314510(struct s_145314510_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm0;
    void *v1;
    uint32_t v2;

    v1 = (void *)a5;
    v2 = a1->f0x0_32;
    if (v2 > 5) {
        return xmm0;
    }
    switch ((uint64_t)v2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_1438d4eb0)(a1->f0x490_32, a2, a3, a4, v1,   &xmm0);
        break;
    case 1:
        return sub_1405c84c0(a2, a3, a4, v1);
    case 2:
        return ((uint64_t (*)(FD_ANYARGS))sub_1405c9450)(a1, a3, a4, v1);
    case 3:
        ((void (*)(FD_ANYARGS))sub_1405c8540)(a1, a2, a3, a4, v1,   &xmm0);
        break;
    case 4:
        xmm0 = sub_1405c8430(a1, a2, a3, a4, v1);
        break;
    case 5:
        return ((uint64_t (*)(FD_ANYARGS))sub_1405c8520)(a1, a2, a3, a4, v1);
    default:
        __unreachable();
    }
    return xmm0;
}
