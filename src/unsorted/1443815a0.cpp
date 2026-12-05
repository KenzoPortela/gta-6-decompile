#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443815a0.h"
#include "unsorted/140052c00.h"
#include "unsorted/141c7ed20.h"
#include "unsorted/14434a0e0.h"
#include "unsorted/14434a120.h"
#include "unsorted/14434a160.h"
#include "unsorted/144f97130.h"

void *sub_1443815a0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1465e8460 *v1;
    struct s_1443815a0_32 *v2;
    uint32_t local_34;

    v1 = (struct class_1465e8460 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e8460 *)(v1))->ctor();
    }
    sub_141c7ed20(a1, ((struct class_1465e83e0 *)(v1)), 5, a3);
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)a1));
    sub_14434a0e0(&local_34, a2);
    v2->f0x30_32 = local_34;
    *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)a4;
    return a1;
}
