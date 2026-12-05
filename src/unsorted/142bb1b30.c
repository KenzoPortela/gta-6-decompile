#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb1b30.h"
#include "unsorted/1400f9050.h"
#include "unsorted/144d9a260.h"

void sub_142bb1b30(void)
{
    struct s_142bb1b30_32 *v1;

    v1 = (struct s_142bb1b30_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0xd_64 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return;
}
