#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4a040.h"
#include "unsorted/1420e2380.h"
#include "unsorted/144d9a260.h"

struct class_146616d10 *sub_145e4a040(void)
{
    struct class_146616d10 *v1;

    v1 = (struct class_146616d10 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146616d10;
    }
    return v1;
}
