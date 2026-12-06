#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e475c0.h"
#include "unsorted/1443e8ac0.h"
#include "unsorted/144d9a260.h"

struct class_14661f870 *sub_145e475c0(void)
{
    struct class_14661f870 *v1;

    v1 = (struct class_14661f870 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661f870;
    }
    return v1;
}
