#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143650700.h"
#include "unsorted/144d9a260.h"

struct class_1464833c8 *sub_143650700(void)
{
    struct class_1464833c8 *v1;

    v1 = (struct class_1464833c8 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464833c8;
    }
    return v1;
}

void sub_143650730(uint64_t a1, struct class_1464833c8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1464833c8;
    }
    return;
}
