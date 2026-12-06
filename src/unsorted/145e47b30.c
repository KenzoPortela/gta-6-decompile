#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e47b30.h"
#include "unsorted/1443eb330.h"
#include "unsorted/144d9a260.h"

struct class_14661e7f0 *sub_145e47b30(void)
{
    struct class_14661e7f0 *v1;

    v1 = (struct class_14661e7f0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661e7f0;
        v1->f0x10_64 = 0x100000000;
        v1->f0x18_32 = 0;
    }
    return v1;
}
