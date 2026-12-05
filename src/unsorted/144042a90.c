#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144042a90.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144042950.h"
#include "unsorted/145b12bb0.h"

void sub_144042a90(struct s_144042a90_0 *a1, struct s_144042a90_1 *a2)
{
    uint32_t v1, v2;

    if (((a2->f0x4_32 ^ a1->f0x14_32) | (a1->f0x10_32 ^ a2->f0x0_32)) != 0) {
        sub_144042990(a1);
        v1 = a2->f0x0_32;
        v2 = a2->f0x4_32;
        a1->f0x10_32 = v1;
        a1->f0x14_32 = v2;
        if (v1 * v2 != 0) {
            sub_145b13290(a1);
        }
    }
    return;
}
