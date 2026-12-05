#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14316f320.h"
#include "unsorted/144d9a260.h"

void sub_14316f320(void)
{
    struct class_1463d2bf0 *v1;

    v1 = (struct class_1463d2bf0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d2bf0;
    }
    return;
}

void sub_14316f350(uint64_t a1, struct class_1463d2bf0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d2bf0;
    }
    return;
}
