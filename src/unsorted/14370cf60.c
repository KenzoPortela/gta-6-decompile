#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14370cf60.h"
#include "unsorted/144d9a260.h"

struct class_1464fe510 *sub_14370cf60(void)
{
    struct class_1464fe510 *v1;

    v1 = (struct class_1464fe510 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1464fe510;
    }
    return v1;
}
