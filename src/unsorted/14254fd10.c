#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14254fd10.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140101200.h"
#include "unsorted/1450507e0.h"

void sub_14254fd10(struct s_1450507e0_0 *a1, void *a2, void *a3)
{
    struct s_14254fd10_32 *v1;

    v1 = (struct s_14254fd10_32 *)sub_1450507e0(a1, 0xffffffff);
    if (v1->f0x48_8 != 1) {
        *(uint128_t *)a3 = *(uint128_t *)(a2 + 48);
    } else {
        *(uint128_t *)a3 = *(uint128_t *)((void *)v1 + 32);
    }
    return;
}
