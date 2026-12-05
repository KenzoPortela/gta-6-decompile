#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145812880.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/1416e0bc0.h"
#include "unsorted/144237070.h"
#include "unsorted/144f97130.h"

struct class_1466413e0 *sub_145812880(struct s_145812880_0 *a1)
{
    struct class_1466413e0 *v1;
    uint128_t local_28;

    v1 = (struct class_1466413e0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1466413e0 *)(v1))->ctor();
    }
    VCALL(a1, 3)(a1, &local_28);
    *(uint128_t *)(((char *)((void *)v1)) + 32) = local_28;
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}
