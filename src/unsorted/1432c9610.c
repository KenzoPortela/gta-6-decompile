#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c9610.h"
#include "unsorted/141b46b20.h"
#include "unsorted/144d9a260.h"

struct class_1463e9780 *sub_1432c9610(void)
{
    struct class_1463e9780 *v1;

    v1 = (struct class_1463e9780 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e9780;
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
