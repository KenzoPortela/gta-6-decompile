#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac81a0.h"
#include "unsorted/1404bf940.h"
#include "unsorted/144d9a260.h"

void sub_142ac81a0(void)
{
    struct s_142ac81a0_32 *v1;

    v1 = (struct s_142ac81a0_32 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return;
}
