#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8b010.h"
#include "unsorted/143727320.h"
#include "unsorted/144d9a260.h"

struct class_1464f2630 *sub_145d8b010(void)
{
    struct class_1464f2630 *v1;

    v1 = (struct class_1464f2630 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1464f2630;
        v1->f0x20_32 = 0;
    }
    return v1;
}
