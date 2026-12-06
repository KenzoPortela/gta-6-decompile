#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e27a80.h"
#include "unsorted/142f65de0.h"
#include "unsorted/143e27a40.h"
#include "unsorted/144f97130.h"

struct class_14655bba0 *class_14655bba0::vf3()
{
    struct class_14655bba0 *v1;
    void *v2;

    v1 = (struct class_14655bba0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655bba0;
        v2 = (void *)v1 + 8;
        *(uint128_u *)v2 = 0;
        sub_142f68450(v2, (void *)this + 8);
    }
    return v1;
}
