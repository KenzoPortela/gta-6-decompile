#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e58d60.h"
#include "unsorted/14016d020.h"
#include "unsorted/144d9a260.h"

struct s_142e58d60_16 *sub_142e58d60(void)
{
    struct s_142e58d60_16 *v1;

    v1 = (struct s_142e58d60_16 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x18_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}
