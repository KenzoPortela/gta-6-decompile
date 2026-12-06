#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbdd50.h"
#include "unsorted/1417c9de0.h"
#include "unsorted/144d9a260.h"

struct class_146319690 *sub_141fbdd50(void)
{
    struct class_146319690 *v1;

    v1 = (struct class_146319690 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319690;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_8 = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}
