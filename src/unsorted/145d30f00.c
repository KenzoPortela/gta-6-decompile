#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d30f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579a9b0.h"
#include "unsorted/1457a9730.h"

struct class_1463cf720 *sub_145d30f00(void)
{
    struct class_1463cf720 *v1;

    v1 = (struct class_1463cf720 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463cf720;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
