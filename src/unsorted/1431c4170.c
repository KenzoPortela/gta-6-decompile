#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c4170.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144d9a260.h"

void sub_1431c4170(void)
{
    struct s_1431c4170_32 *v1;

    v1 = (struct s_1431c4170_32 *)sub_144d9c160(48);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
    }
    return;
}
