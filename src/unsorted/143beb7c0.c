#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143beb7c0.h"
#include "unsorted/140395ba0.h"
#include "unsorted/14502b780.h"

struct s_143beb7c0_16 *sub_143beb7c0(struct s_143beb7c0_0 *a1)
{
    struct s_143beb7c0_16 *v1;

    v1 = (struct s_143beb7c0_16 *)sub_14502b780(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x255_8 = v1->f0x255_8 | 1;
    }
    return v1;
}
