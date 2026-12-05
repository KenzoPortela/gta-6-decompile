#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144734b70.h"
#include "unsorted/140001000.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1407f2530.h"
#include "unsorted/141460120.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bf10.h"

void sub_144734b70(struct class_14666eb90 *a1)
{
    struct s_144734b70_33 *v1;
    uint16_t v2;
    struct s_144734b70_34 *v3;
    uint64_t v4;

    v1 = (struct s_144734b70_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_141460bb0(a1, 12); return;
    }
    v2 = v1->f0x10_32;
    v3 = (struct s_144734b70_34 *)v1->f0x898_64;
    if (((v3 != NULL) & ((uint8_t)v2 >> 5)) == 1) {
        if ((uint8_t)sub_14501bf10(v1) == 0) {
            sub_141460bb0(a1, 13); return;
        }
        v4 = (uint32_t)((uint8_t)(v3->f0xfa_8 - 5) < 2) + 10;
        sub_141460bb0(a1, v4); return;
    }
    if ((v2 >> 11) & 1) {
        if (v1->f0x8e8_64 != 0) {
            sub_141460bb0(a1, 14); return;
        }
    }
    sub_141460bb0(a1, 12); return;
}
