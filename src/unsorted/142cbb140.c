#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbb140.h"
#include "unsorted/142bb0180.h"
#include "unsorted/144d9a260.h"

struct s_142cbb140_16 *sub_142cbb140(void)
{
    struct s_142cbb140_16 *v1;

    v1 = (struct s_142cbb140_16 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}
