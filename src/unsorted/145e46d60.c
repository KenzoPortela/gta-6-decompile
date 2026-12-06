#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e46d60.h"
#include "unsorted/1420dcd30.h"
#include "unsorted/1443e5a40.h"
#include "unsorted/144d9a260.h"

struct class_146621490 *sub_145e46d60(void)
{
    struct class_146621490 *v1;

    v1 = (struct class_146621490 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146621490;
        v1->f0x18_32 = 0;
    }
    return v1;
}
