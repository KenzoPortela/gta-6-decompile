#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443807c0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14434a0e0.h"
#include "unsorted/144350670.h"
#include "unsorted/1443506b0.h"
#include "unsorted/144380530.h"
#include "unsorted/144f97130.h"

void *sub_1443807c0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1465e79c0 *v1;
    struct s_1443807c0_32 *v2;
    uint32_t local_34;

    v1 = (struct class_1465e79c0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e79c0 *)(v1))->ctor();
    }
    sub_144380530(a1, ((struct class_1465e7920 *)(v1)), 6, a3);
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)a1));
    sub_14434a0e0(&local_34, a2);
    v2->f0x30_32 = local_34;
    *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)a4;
    return a1;
}
