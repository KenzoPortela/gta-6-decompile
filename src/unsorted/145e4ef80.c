#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4ef80.h"
#include "unsorted/1420eb4e0.h"
#include "unsorted/144d9a260.h"

struct class_146606050 *sub_145e4ef80(void)
{
    struct class_146606050 *v1;

    v1 = (struct class_146606050 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146606050;
    }
    return v1;
}
