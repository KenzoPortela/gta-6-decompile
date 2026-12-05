#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0d3e0.h"
#include "unsorted/14016d020.h"
#include "unsorted/141789370.h"
#include "unsorted/141ada480.h"
#include "unsorted/144349d40.h"
#include "unsorted/144f97130.h"

struct class_1465e95e0 *class_1465e95e0::vf1()
{
    struct class_1465e95e0 *v1;

    v1 = (struct class_1465e95e0 *)sub_144f97130(48);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    ((struct class_1465e83c0 *)((struct class_1465e83c0 *)v1))->ctor();
    v1->vt = ((struct class_1465e95e0_vtbl *)((void *)&g_1465e95e0));
    sub_141ada480(((struct class_1465e83c0 *)(this)), ((struct class_1465e83c0 *)(v1)));
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 32);
    return v1;
}
