#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fc790.h"
#include "unsorted/144d9a260.h"

void sub_1443fc790(void)
{
    struct class_146617790 *v1;

    v1 = (struct class_146617790 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146617790;
    }
    return;
}

void sub_1443fc7d0(uint64_t a1, struct class_146617790 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146617790;
    }
    return;
}
