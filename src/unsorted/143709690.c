#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143709690.h"
#include "unsorted/144d9a260.h"

struct class_1464ffd70 *sub_143709690(void)
{
    struct class_1464ffd70 *v1;

    v1 = (struct class_1464ffd70 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464ffd70;
        v1->f0x18_32 = 0;
    }
    return v1;
}
