#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b5650.h"
#include "unsorted/144d9a260.h"

void sub_1447b5650(void)
{
    struct s_1447b5650_32 *v1;

    v1 = (struct s_1447b5650_32 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->f0x0_8 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 4) = 0;
    }
    return;
}
