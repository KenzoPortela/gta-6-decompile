#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae6c00.h"
#include "unsorted/144d9a260.h"

struct class_14632c660 *sub_142ae6c00(void)
{
    struct class_14632c660 *v1;

    v1 = (struct class_14632c660 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c660;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
