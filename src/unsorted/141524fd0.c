#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141524fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/141525020.h"
#include "unsorted/144e29d60.h"

void sub_141524fd0(struct s_141524fd0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_141525020_0 *v2;

    v1 = a1->f0x9c_32;
    a1->f0xec_32 = (a1->f0xec_32 & 0xffffffdf) | ((uint32_t)a2 << 5);
    v2 = (struct s_141525020_0 *)sub_144e29d60(v1);
    if (v2 == NULL) {
        return;
    }
    sub_141525020(v2); return;
}
