#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4dbe0.h"
#include "unsorted/1411430d0.h"
#include "unsorted/144419b80.h"
#include "unsorted/144d9a260.h"

struct class_14660a310 *sub_145e4dbe0(void)
{
    struct class_14660a310 *v1;

    v1 = (struct class_14660a310 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660a310;
        v1->f0x14_32 = 0;
    }
    return v1;
}
