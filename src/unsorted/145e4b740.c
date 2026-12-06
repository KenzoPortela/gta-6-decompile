#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4b740.h"
#include "unsorted/144406390.h"
#include "unsorted/144d9a260.h"

struct class_146612e90 *sub_145e4b740(void)
{
    struct class_146612e90 *v1;

    v1 = (struct class_146612e90 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146612e90;
    }
    return v1;
}
