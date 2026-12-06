#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142079020.h"
#include "unsorted/140488640.h"
#include "unsorted/144d9a260.h"

struct class_14652d3e0 *sub_142079020(void)
{
    struct class_14652d3e0 *v1;

    v1 = (struct class_14652d3e0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652d3e0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
