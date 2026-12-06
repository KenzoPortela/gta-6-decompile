#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f72d40.h"
#include "unsorted/142ef1510.h"
#include "unsorted/144f97130.h"

struct class_1463ae5d0 *sub_142f72d40(void *a1)
{
    struct class_1463ae5d0 *v1;

    v1 = (struct class_1463ae5d0 *)sub_144f97130(24);
    v1->vt = (void *)&g_1463ae5d0;
    *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)a1;
    return v1;
}
