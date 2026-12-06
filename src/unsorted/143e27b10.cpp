#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e27b10.h"
#include "unsorted/143e27ad0.h"
#include "unsorted/144f97130.h"

struct class_146559a00 *class_146559a00::vf3()
{
    struct class_146559a00 *v1;
    uint128_t v2;

    v1 = (struct class_146559a00 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146559a00;
        v2 = *(uint128_u *)((void *)this + 21);
        *(uint128_u *)((void *)v1 + 8) = *(uint128_u *)((void *)this + 8);
        *(uint128_u *)((void *)v1 + 21) = v2;
    }
    return v1;
}
