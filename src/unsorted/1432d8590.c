#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d8590.h"
#include "unsorted/144d9a260.h"

struct class_1463e8770 *sub_1432d8590(void)
{
    struct class_1463e8770 *v1;

    v1 = (struct class_1463e8770 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e8770;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
