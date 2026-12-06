#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe8440.h"
#include "unsorted/140cfea70.h"
#include "unsorted/144d9a260.h"

struct class_1463a2070 *sub_141fe8440(void)
{
    struct class_1463a2070 *v1;

    v1 = (struct class_1463a2070 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a2070;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
