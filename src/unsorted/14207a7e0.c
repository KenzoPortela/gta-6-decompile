#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207a7e0.h"
#include "unsorted/144d9a260.h"

struct class_14652d0b0 *sub_14207a7e0(void)
{
    struct class_14652d0b0 *v1;

    v1 = (struct class_14652d0b0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652d0b0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
    }
    return v1;
}
