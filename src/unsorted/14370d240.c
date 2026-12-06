#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14370d240.h"
#include "unsorted/144d9a260.h"

struct class_1464fe2d0 *sub_14370d240(void)
{
    struct class_1464fe2d0 *v1;

    v1 = (struct class_1464fe2d0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fe2d0;
    }
    return v1;
}
