#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437277b0.h"
#include "unsorted/144d9a260.h"

struct class_1464f2330 *sub_1437277b0(void)
{
    struct class_1464f2330 *v1;

    v1 = (struct class_1464f2330 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1464f2330;
    }
    return v1;
}
