#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ebb30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/144d9a260.h"

void sub_1430ebb30(void)
{
    struct s_1430ebb30_32 *v1;

    v1 = (struct s_1430ebb30_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return;
}
