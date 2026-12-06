#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b91c90.h"
#include "unsorted/140001000.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/1453ab2d0.h"

void sub_144b91c90(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_144b91c90_33 *v1;
    void *v2;

    if ((uint8_t)(a3 - 13) >= 2) {
        return;
    }
    v1 = *(ptr_u *)(sub_144e2a320(a2) + 40);
    v2 = a1 + 232;
    while (v1 != NULL) {
        sub_1453ab2d0(v1, 0, v2);
        v1 = *(ptr_u *)(sub_144e2a320(v1->f0x9c_32) + 40);
    }
    return;
}
