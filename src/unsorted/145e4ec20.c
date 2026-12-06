#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4ec20.h"
#include "unsorted/1420ea8a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a67c0.h"

struct class_146607070 *sub_145e4ec20(void)
{
    struct class_146607070 *v1;

    v1 = (struct class_146607070 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146607070;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
