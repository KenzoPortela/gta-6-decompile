#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce65b0.h"
#include "unsorted/144d9a260.h"

void sub_142ce65b0(void)
{
    struct class_14635a870 *v1;

    v1 = (struct class_14635a870 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635a870;
    }
    return;
}

void sub_142ce65e0(uint64_t a1, struct class_14635a870 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635a870;
    }
    return;
}
