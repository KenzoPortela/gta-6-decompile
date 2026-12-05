#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142881f00.h"
#include "unsorted/144d9a260.h"

void sub_142881f00(void)
{
    struct s_142881f00_32 *v1;

    v1 = (struct s_142881f00_32 *)sub_144d9c160(64);
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v1->f0x10_32 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
    }
    return;
}
