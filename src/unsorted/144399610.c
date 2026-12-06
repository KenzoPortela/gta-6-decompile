#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144399610.h"
#include "unsorted/143740b10.h"
#include "unsorted/144d9a260.h"

struct class_1465ee9c0 *sub_144399610(void)
{
    struct class_1465ee9c0 *v1;

    v1 = (struct class_1465ee9c0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ee9c0;
    }
    return v1;
}

void sub_144399650(uint64_t a1, struct class_1465ee9c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465ee9c0;
    }
    return;
}
