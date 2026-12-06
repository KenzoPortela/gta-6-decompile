#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e50190.h"
#include "unsorted/144429970.h"
#include "unsorted/144d9a260.h"

struct class_146602570 *sub_145e50190(void)
{
    struct class_146602570 *v1;

    v1 = (struct class_146602570 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146602570;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
