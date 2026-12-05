#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143176d70.h"
#include "unsorted/144d9a260.h"

void sub_143176d70(void)
{
    struct class_1463d1930 *v1;

    v1 = (struct class_1463d1930 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d1930;
        v1->f0x50_32 = 0;
    }
    return;
}

void sub_143176da0(uint64_t a1, struct class_1463d1930 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d1930;
        a2->f0x50_32 = 0;
    }
    return;
}
