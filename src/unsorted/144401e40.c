#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144401e40.h"
#include "unsorted/144d9a260.h"

struct class_146615110 *sub_144401e40(void)
{
    struct class_146615110 *v1;

    v1 = (struct class_146615110 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146615110;
    }
    return v1;
}
