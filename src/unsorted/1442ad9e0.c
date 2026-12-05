#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ad9e0.h"
#include "unsorted/144d9a260.h"

void sub_1442ad9e0(void)
{
    struct class_1465d95a0 *v1;

    v1 = (struct class_1465d95a0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d95a0;
    }
    return;
}

void sub_1442ada10(uint64_t a1, struct class_1465d95a0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1465d95a0;
    }
    return;
}
