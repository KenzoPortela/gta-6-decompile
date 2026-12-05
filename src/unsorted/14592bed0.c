#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14592bed0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_14592bed0(uint64_t a1, struct s_14592bee0_0 *a2)
{
    sub_14592bee0(a2); return;
}

void sub_14592bee0(struct s_14592bee0_0 *a1)
{
    uint64_t v1;

    sub_14592bf20(a1->f0x14_32, a1->f0x18_64);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_14592bf20(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) break;
    }
    return;
}
