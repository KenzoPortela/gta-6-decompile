#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372abc0.h"
#include "unsorted/144d9a260.h"

void sub_14372abc0(void)
{
    struct class_1464f1530 *v1;

    v1 = (struct class_1464f1530 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f1530;
    }
    return;
}

void sub_14372ac00(uint64_t a1, struct class_1464f1530 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464f1530;
    }
    return;
}
