#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c6ea0.h"
#include "unsorted/1425c6580.h"
#include "unsorted/1425c6bd0.h"
#include "unsorted/144d9a260.h"

struct class_146202400 *sub_1425c6ea0(void)
{
    struct class_146202400 *v1;

    v1 = (struct class_146202400 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146202400;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
