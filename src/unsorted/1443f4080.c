#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f4080.h"
#include "unsorted/1420e0a60.h"
#include "unsorted/144d9a260.h"

struct class_14661add0 *sub_1443f4080(void)
{
    struct class_14661add0 *v1;

    v1 = (struct class_14661add0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661add0;
        v1->f0x14_32 = 0;
    }
    return v1;
}
