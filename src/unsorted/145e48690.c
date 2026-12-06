#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e48690.h"
#include "unsorted/1420df160.h"
#include "unsorted/1443ee680.h"
#include "unsorted/144d9a260.h"

struct class_14661cc30 *sub_145e48690(void)
{
    struct class_14661cc30 *v1;

    v1 = (struct class_14661cc30 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661cc30;
    }
    return v1;
}
