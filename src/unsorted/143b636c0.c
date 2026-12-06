#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b636c0.h"
#include "unsorted/141bf2b50.h"
#include "unsorted/144d9a260.h"

struct class_14652cd10 *sub_143b636c0(void)
{
    struct class_14652cd10 *v1;

    v1 = (struct class_14652cd10 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652cd10;
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
