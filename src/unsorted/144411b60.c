#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144411b60.h"
#include "unsorted/141926880.h"
#include "unsorted/144d9a260.h"

struct class_14660db50 *sub_144411b60(void)
{
    struct class_14660db50 *v1;

    v1 = (struct class_14660db50 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660db50;
        v1->f0x10_32 = 0;
    }
    return v1;
}
