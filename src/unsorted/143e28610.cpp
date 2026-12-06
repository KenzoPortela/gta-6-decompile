#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e28610.h"
#include "unsorted/143e285d0.h"
#include "unsorted/144f97130.h"

struct class_1465598e0 *class_1465598e0::vf3()
{
    struct class_1465598e0 *v1;

    v1 = (struct class_1465598e0 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465598e0;
        *(uint128_t *)((void *)v1 + 16) = *(uint128_t *)((void *)this + 16);
    }
    return v1;
}
