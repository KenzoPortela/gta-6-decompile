#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae41c0.h"
#include "unsorted/140014c60.h"
#include "unsorted/144d9a260.h"

struct s_142ae41c0_16 *sub_142ae41c0(void)
{
    struct s_142ae41c0_16 *v1;

    v1 = (struct s_142ae41c0_16 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
