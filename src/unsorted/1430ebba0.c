#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ebba0.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"

struct s_1430ebba0_16 *sub_1430ebba0(void)
{
    struct s_1430ebba0_16 *v1;

    v1 = (struct s_1430ebba0_16 *)sub_144d9c160(96, 16);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 64) = 0;
    }
    return v1;
}
