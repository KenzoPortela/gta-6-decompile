#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144422e00.h"
#include "unsorted/144d9a260.h"

struct class_146605b10 *sub_144422e00(void)
{
    struct class_146605b10 *v1;

    v1 = (struct class_146605b10 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146605b10;
    }
    return v1;
}
