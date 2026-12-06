#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2d690.h"
#include "unsorted/14132fa10.h"
#include "unsorted/141806390.h"
#include "unsorted/144d9a260.h"

struct class_1465d24b0 *sub_142d2d690(void)
{
    struct class_1465d24b0 *v1;

    v1 = (struct class_1465d24b0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d24b0;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
