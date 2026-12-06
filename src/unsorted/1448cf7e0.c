#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cf7e0.h"
#include "unsorted/144d9a260.h"

struct class_14668e530 *sub_1448cf7e0(void)
{
    struct class_14668e530 *v1;

    v1 = (struct class_14668e530 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14668e530;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
