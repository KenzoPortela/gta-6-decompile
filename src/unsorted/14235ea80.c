#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235ea80.h"
#include "unsorted/144d9a260.h"

void sub_14235ea80(void)
{
    struct s_14235ea80_32 *v1;

    v1 = (struct s_14235ea80_32 *)sub_144d9c160(312);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x12c_64 = 0;
        *(uint128_u *)((void *)v1 + 284) = 0;
    }
    return;
}
