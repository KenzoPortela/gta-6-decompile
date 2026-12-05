#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a46f0.h"
#include "unsorted/14168bc30.h"
#include "unsorted/144d9a260.h"

void sub_1422a46f0(void)
{
    struct s_1422a46f0_32 *v1;

    v1 = (struct s_1422a46f0_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return;
}
