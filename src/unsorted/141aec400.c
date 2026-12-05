#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aec400.h"
#include "unsorted/144da6540.h"
#include "unsorted/145302dc0.h"

void sub_141aec400(uint32_t a1)
{
    struct s_141aec400_32 *v1;

    v1 = (struct s_141aec400_32 *)sub_144da6540(a1);
    if (v1 != NULL && v1->f0xc70_8 == 2) {
        *(uint128_t *)((void *)v1 + 3152) = 0;
        sub_145302dc0((void *)v1 + 3168, 0);
        v1->f0xc6f_32 = 0;
        v1->f0xc68_64 = 0;
    }
    return;
}
