#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9d2e0.h"
#include "unsorted/140369600.h"
#include "unsorted/14526d8a0.h"

void sub_142d9d2e0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_142d9d2e0_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        v3 = v2->f0xfc_32;
        if (((uint8_t)v3 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(v2) == 0) goto continue_b5;
        }
        v2->f0xfc_32 = v3 | 8;
    continue_b5:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
