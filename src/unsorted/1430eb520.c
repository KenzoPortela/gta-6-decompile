#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430eb520.h"
#include "unsorted/144d9a260.h"

void sub_1430eb520(void)
{
    struct s_1430eb520_32 *v1;

    v1 = (struct s_1430eb520_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x0_8 = 0;
        v1->f0x24_32 = 0;
        v1->f0x28_8 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 17) = 0;
    }
    return;
}
