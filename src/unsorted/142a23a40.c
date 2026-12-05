#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a23a40.h"
#include "unsorted/142a23aa0.h"
#include "unsorted/144d9a260.h"

void sub_142a23a40(void)
{
    struct class_14631ca90 *v1;

    v1 = (struct class_14631ca90 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631ca90;
        sub_142a23aa0((void *)v1 + 16);
    }
    return;
}

void sub_142a23a80(uint64_t a1, struct class_14631ca90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14631ca90;
    sub_142a23aa0((void *)a2 + 16); return;
}
