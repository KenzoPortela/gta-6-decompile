#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4c910.h"
#include "unsorted/1420e6dc0.h"
#include "unsorted/144d9a260.h"

struct class_14660d0d0 *sub_145e4c910(void)
{
    struct class_14660d0d0 *v1;

    v1 = (struct class_14660d0d0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660d0d0;
    }
    return v1;
}
