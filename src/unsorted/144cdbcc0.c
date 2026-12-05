#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cdbcc0.h"
#include "unsorted/140004380.h"
#include "unsorted/14002d460.h"
#include "unsorted/1403def90.h"
#include "unsorted/144f9e6d0.h"

void sub_144cdbcc0(struct s_144cdbcc0_0 *a1, struct s_144cdbcc0_1 *a2, uint32_t a3)
{
    struct s_144cdbcc0_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cdbcc0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x7a8_32;
    sub_140004380();
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}
