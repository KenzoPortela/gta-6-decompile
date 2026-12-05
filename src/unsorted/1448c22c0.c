#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c22c0.h"
#include "unsorted/144d9a260.h"

void sub_1448c22c0(void)
{
    struct class_146694178 *v1;

    v1 = (struct class_146694178 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146694178;
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_1448c22f0(uint64_t a1, struct class_146694178 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146694178;
        a2->f0x8_32 = 0;
    }
    return;
}
