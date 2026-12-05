#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437392c0.h"
#include "unsorted/144d9a260.h"

void sub_1437392c0(void)
{
    struct class_1464ed410 *v1;

    v1 = (struct class_1464ed410 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ed410;
    }
    return;
}

void sub_1437392f0(uint64_t a1, struct class_1464ed410 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1464ed410;
    }
    return;
}
