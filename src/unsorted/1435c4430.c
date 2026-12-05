#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435c4430.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1438a2e80.h"

int32_t sub_1435c4430(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1;
    struct s_1435c4430_32 *v2;

    if (a1 == 0) {
        rbx = 0;
        return rbx;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v2->f0x0_32 == a3) {
            return rbx;
        }
        if ((uint8_t)sub_1438a42c0(v2, a3)   != 0) {
            return rbx;
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    rbx = 0;
    return rbx;
}
