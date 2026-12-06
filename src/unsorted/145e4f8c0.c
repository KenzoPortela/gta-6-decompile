#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4f8c0.h"
#include "unsorted/1420ebf70.h"
#include "unsorted/144426b70.h"
#include "unsorted/144d9a260.h"

struct class_146603fb0 *sub_145e4f8c0(void)
{
    struct class_146603fb0 *v1;

    v1 = (struct class_146603fb0 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146603fb0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
