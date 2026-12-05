#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143738c80.h"
#include "unsorted/144d9a260.h"

void sub_143738c80(void)
{
    struct class_1464ed490 *v1;

    v1 = (struct class_1464ed490 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ed490;
    }
    return;
}

void sub_143738cb0(uint64_t a1, struct class_1464ed490 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1464ed490;
    }
    return;
}
