#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab60f0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/141ab6140.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1455407d0.h"

uint64_t sub_141ab60f0(struct s_141ab60f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_144e66270(a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = sub_144e66270(a2);
    a1->f0x8_32 = v2;
    sub_1455407d0(a1, (uint32_t)v2);
    return sub_141ab6140((uint8_t)a2, (void *)a1 + ((uint64_t)a1->f0xc_8 << 2));
}
