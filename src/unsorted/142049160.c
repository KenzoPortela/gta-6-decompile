#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142049160.h"
#include "unsorted/144d9a260.h"

void sub_142049160(void)
{
    struct s_142049160_32 *v1;

    v1 = (struct s_142049160_32 *)sub_144d9c160(72);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
    }
    return;
}
