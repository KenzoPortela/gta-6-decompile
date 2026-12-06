#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4bac0.h"
#include "unsorted/1420e4660.h"
#include "unsorted/144409620.h"
#include "unsorted/144d9a260.h"

struct class_146611930 *sub_145e4bac0(void)
{
    struct class_146611930 *v1;

    v1 = (struct class_146611930 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146611930;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
