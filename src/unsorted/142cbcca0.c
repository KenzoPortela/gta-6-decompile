#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbcca0.h"
#include "unsorted/14055dce0.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"

void sub_142cbcca0(uint64_t a1, struct s_142cbcca0_1 *a2)
{
    sub_142cbccb0(a2->f0x8_64, a2->f0x12_16); return;
}

void sub_142cbccb0(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_14055dec0(*(uint64_u *)(a1 + v1 + 40));
        v1 = v1 + 56;
    } while ((uint64_t)a2 * 56 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
