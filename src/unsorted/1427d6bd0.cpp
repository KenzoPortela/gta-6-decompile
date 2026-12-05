#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d6bd0.h"
#include "unsorted/1427d1900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145879170.h"

void sub_1427d6bd0(void)
{
    struct class_1462f6780 *v1;

    v1 = (struct class_1462f6780 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_1462f2660 *)((struct class_1462f2660 *)v1))->ctor();
        v1->vt = ((struct class_1462f6780_vtbl *)((void *)&g_1462f6780));
        v1->f0x78_64 = 0;
    }
    return;
}

void sub_1427d6c10(uint64_t a1, struct class_1462f6780 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f2660 *)((struct class_1462f2660 *)a2))->ctor();
        a2->vt = ((struct class_1462f6780_vtbl *)((void *)&g_1462f6780));
        a2->f0x78_64 = 0;
    }
    return;
}
