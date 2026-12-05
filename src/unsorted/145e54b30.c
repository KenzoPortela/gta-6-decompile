#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e54b30.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140127220.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144ec11e0.h"

uint128_t sub_145e54b30(struct s_145e54b30_0 *a1)
{
    uint128_t xmm0;
    struct s_145e54b30_32 *v1;

    v1 = (struct s_145e54b30_32 *)sub_144da31b0((void *)a1 + 560);
    if (v1 == NULL) {
        return insert128(xmm0, as_u64((double)*(float_u *)(a1->f0x208_64 + 15)), 0, 64);
    }
    return sub_144ec2d90(__noarg, v1->f0x28_32);
}
