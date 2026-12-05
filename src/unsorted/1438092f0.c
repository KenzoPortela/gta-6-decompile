#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438092f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14013b010.h"
#include "unsorted/140651480.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/1453f8770.h"

void sub_1438092f0(void *a1)
{
    uint64_t v1;
    struct s_1438092f0_33 *v2;
    struct s_1438092f0_34 *v3;

    v1 = *(uint64_u *)a1 + 64;
    v2 = *(ptr_u *)v1;
    if ((uint8_t)sub_144efcdd0(v2->f0x9c_32) != 0) {
        sub_140651480(*(uint64_u *)&g_14ab56e30, v2, 37, 3, 1, 5);
        v2 = *(ptr_u *)v1;
    }
    v3 = (struct s_1438092f0_34 *)v2->f0x38_64;
    if (v3 == NULL || v3->f0x10_32 == 0) {
        return;
    }
    sub_1453f8770(v3, &g_14ab440c8); return;
}
