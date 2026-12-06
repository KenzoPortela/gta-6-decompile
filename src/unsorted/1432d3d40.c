#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d3d40.h"
#include "unsorted/144d9a260.h"

struct class_1463e8c10 *sub_1432d3d40(void)
{
    struct class_1463e8c10 *v1;

    v1 = (struct class_1463e8c10 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e8c10;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
