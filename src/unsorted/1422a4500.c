#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a4500.h"
#include "unsorted/144d9a260.h"

void sub_1422a4500(void)
{
    struct s_1422a4500_32 *v1;

    v1 = (struct s_1422a4500_32 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return;
}
