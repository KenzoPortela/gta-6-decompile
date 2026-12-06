#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4ca90.h"
#include "unsorted/1420e7010.h"
#include "unsorted/144414b40.h"
#include "unsorted/144d9a260.h"

struct class_14660cb30 *sub_145e4ca90(void)
{
    struct class_14660cb30 *v1;

    v1 = (struct class_14660cb30 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660cb30;
    }
    return v1;
}
