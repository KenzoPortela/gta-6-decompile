#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442eab60.h"
#include "unsorted/144d9a260.h"

struct class_1465d5c30 *sub_1442eab60(void)
{
    struct class_1465d5c30 *v1;

    v1 = (struct class_1465d5c30 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465d5c30;
    }
    return v1;
}
