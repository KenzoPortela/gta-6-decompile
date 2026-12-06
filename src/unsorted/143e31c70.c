#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e31c70.h"
#include "unsorted/144d9a260.h"

struct class_14655ba40 *sub_143e31c70(void)
{
    struct class_14655ba40 *v1;

    v1 = (struct class_14655ba40 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655ba40;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
