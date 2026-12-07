#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141524fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/141525020.h"
#include "unsorted/144e29d60.h"

void sub_141524fd0(struct s_141524fd0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    struct s_141525020_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (uint32_t)a2 << 5;
    v3 = (a1->f0xec_32 & 0xffffffdf) | v2;
    a1->f0xec_32 = v3;
    v4 = (struct s_141525020_0 *)((void * (*)(FD_ANYARGS))sub_144e29d60)(v1, (uint8_t)v2, (uint8_t)v3);
    if (v4 == NULL) {
        return;
    }
    sub_141525020(v4); return;
}
