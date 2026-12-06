#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144399870.h"
#include "unsorted/143740950.h"
#include "unsorted/144d9a260.h"

struct class_1465ee840 *sub_144399870(void)
{
    struct class_1465ee840 *v1;

    v1 = (struct class_1465ee840 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ee840;
    }
    return v1;
}

void sub_1443998b0(uint64_t a1, struct class_1465ee840 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465ee840;
    }
    return;
}
