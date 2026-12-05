#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc12f0.h"
#include "unsorted/144d9a260.h"

void sub_142cc12f0(void)
{
    struct class_146367960 *v1;

    v1 = (struct class_146367960 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146367960;
    }
    return;
}

void sub_142cc1320(uint64_t a1, struct class_146367960 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146367960;
    }
    return;
}
