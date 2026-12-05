#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ebba0.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"

void sub_1430ebba0(void)
{
    struct s_1430ebba0_32 *v1;

    v1 = (struct s_1430ebba0_32 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 64) = 0;
    }
    return;
}
