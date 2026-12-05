#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451cf5c0.h"
#include "unsorted/14002d460.h"
#include "unsorted/140060340.h"
#include "unsorted/144f9e6d0.h"
#include "unsorted/1451cf660.h"

void sub_1451cf5c0(struct s_1451cf5c0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1451cf5f0)(a2 + 64, a2,   &v1);
    sub_144f9e6d0(a1->f0x10_64, a3, v1); return;
}

void sub_1451cf5f0(struct s_1451cf5f0_0 *a1, uint32_t a2)
{
    sub_1451cf660((void *)a1 + 40, a2, 0); return;
}
