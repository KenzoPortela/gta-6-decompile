#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d2160.h"
#include "unsorted/144d9a260.h"

struct class_1461a6010 *sub_1422d2160(void)
{
    struct class_1461a6010 *v1;

    v1 = (struct class_1461a6010 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6010;
    }
    return v1;
}

void sub_1422d2190(uint64_t a1, struct class_1461a6010 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6010;
    }
    return;
}
