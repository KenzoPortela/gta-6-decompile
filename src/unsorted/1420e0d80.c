#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e0d80.h"
#include "unsorted/1418595c0.h"
#include "unsorted/144d9a260.h"

struct class_14661a110 *sub_1420e0d80(void)
{
    struct class_14661a110 *v1;

    v1 = (struct class_14661a110 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661a110;
    }
    return v1;
}
