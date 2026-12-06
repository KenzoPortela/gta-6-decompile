#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae6680.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1416a8d00.h"
#include "unsorted/144d9a260.h"

struct class_14632c6c0 *sub_142ae6680(void)
{
    struct class_14632c6c0 *v1;

    v1 = (struct class_14632c6c0 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c6c0;
        sub_1401bd1f0((void *)v1 + 8, 0, 0);
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
        *(uint128_u *)((void *)v1 + 44) = 0;
    }
    return v1;
}
