#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420461b0.h"
#include "unsorted/144d9a260.h"

struct class_1464f9950 *sub_1420461b0(void)
{
    struct class_1464f9950 *v1;

    v1 = (struct class_1464f9950 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f9950;
    }
    return v1;
}
