#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421262b0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005c400.h"
#include "unsorted/140096e60.h"
#include "unsorted/140dc7c40.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ecc3e0.h"

void class_146678a70::vf13()
{
    struct s_1421262b0_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1421262b0_33 *v4;
    struct s_144e2ac90_0 *v5;
    struct s_144ecc3e0_3 *v6;
    struct s_144ecc3e0_2 *v7;
    uint128_t local_28;

    v1 = (struct s_1421262b0_32 *)this->f0x38_64;
    v2 = (void *)v1->f0x98_64;
    v3 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v3 != 255) {
        v4 = ((struct s_1421262b0_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 16)));
        if (v4 != NULL) {
            v5 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v2)) + 168)));
            v6 = (struct s_144ecc3e0_3 *)v4->f0xb0_64;
            v7 = (struct s_144ecc3e0_2 *)class_146354540__vf1((struct class_146354540 *)v1);
            local_28 = 0;
            sub_144ecc3e0(v5, ((char *)((void *)this)) + 64, v7, v6, __unset(stack_28), __unset(stack_30));
        }
    }
    return;
}
