#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a236e0.h"
#include "unsorted/144d9a260.h"

struct class_14631cad0 *sub_142a236e0(void)
{
    struct class_14631cad0 *v1;

    v1 = (struct class_14631cad0 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631cad0;
    }
    return v1;
}

void sub_142a23710(uint64_t a1, struct class_14631cad0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14631cad0;
    }
    return;
}
