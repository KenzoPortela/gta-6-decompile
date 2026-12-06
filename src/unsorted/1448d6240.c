#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d6240.h"
#include "unsorted/144d9a260.h"

struct class_146693328 *sub_1448d6240(void)
{
    struct class_146693328 *v1;

    v1 = (struct class_146693328 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146693328;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
