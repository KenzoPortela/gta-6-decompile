#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d2190.h"
#include "unsorted/144d9a260.h"

struct class_1463e6110 *sub_1432d2190(void)
{
    struct class_1463e6110 *v1;

    v1 = (struct class_1463e6110 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e6110;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
