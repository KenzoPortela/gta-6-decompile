#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429c9fb0.h"
#include "unsorted/1405d1570.h"
#include "unsorted/1428a13e0.h"
#include "unsorted/144d9a260.h"

struct class_14630ae20 *sub_1429c9fb0(void)
{
    struct class_14630ae20 *v1;

    v1 = (struct class_14630ae20 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630ae20;
        sub_1405d1570((void *)v1 + 8);
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
