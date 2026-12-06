#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4daa0.h"
#include "unsorted/1444195b0.h"
#include "unsorted/144d9a260.h"

struct class_14660a670 *sub_145e4daa0(void)
{
    struct class_14660a670 *v1;

    v1 = (struct class_14660a670 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660a670;
    }
    return v1;
}
