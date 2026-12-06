#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14287ab70.h"
#include "unsorted/144d9a260.h"

struct class_1462fb910 *sub_14287ab70(void)
{
    struct class_1462fb910 *v1;

    v1 = (struct class_1462fb910 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fb910;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
