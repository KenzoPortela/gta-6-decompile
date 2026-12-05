#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cdb5c0.h"
#include "unsorted/140004380.h"
#include "unsorted/14002d460.h"
#include "unsorted/1403df0b0.h"
#include "unsorted/144f9e6d0.h"

void sub_144cdb5c0(struct s_144cdb5c0_0 *a1, struct s_144cdb5c0_1 *a2, uint32_t a3)
{
    struct s_144cdb5c0_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cdb5c0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x710_32;
    sub_140004380();
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}
