#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14493faf0.h"
#include "unsorted/144d9a260.h"

struct class_14669b200 *sub_14493faf0(void)
{
    struct class_14669b200 *v1;

    v1 = (struct class_14669b200 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669b200;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}
