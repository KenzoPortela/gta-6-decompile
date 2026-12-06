#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4d8e0.h"
#include "unsorted/144418180.h"
#include "unsorted/144d9a260.h"

struct class_14660af70 *sub_145e4d8e0(void)
{
    struct class_14660af70 *v1;

    v1 = (struct class_14660af70 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660af70;
        v1->f0x14_64 = 0;
    }
    return v1;
}
