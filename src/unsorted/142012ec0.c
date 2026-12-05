#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142012ec0.h"
#include "unsorted/1418a4bf0.h"
#include "unsorted/144d9a260.h"

void sub_142012ec0(void)
{
    struct s_142012ec0_32 *v1;

    v1 = (struct s_142012ec0_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return;
}
