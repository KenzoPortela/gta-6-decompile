#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c6870.h"
#include "unsorted/1431c6780.h"
#include "unsorted/1431c6810.h"
#include "unsorted/1431c6900.h"
#include "unsorted/144d9a260.h"

void sub_1431c6870(void)
{
    struct class_1463d79b8 *v1;

    v1 = (struct class_1463d79b8 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1463d3330 *)((struct class_1463d3330 *)v1))->ctor();
        v1->vt = ((struct class_1463d79b8_vtbl *)((void *)&g_1463d79b8));
        sub_1431c6900(((struct s_1431c6900_0 *)(((char *)((void *)v1)) + 16)));
    }
    return;
}

void sub_1431c68c0(uint64_t a1, struct class_1463d79b8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3330 *)((struct class_1463d3330 *)a2))->ctor();
    a2->vt = ((struct class_1463d79b8_vtbl *)((void *)&g_1463d79b8));
    sub_1431c6900(((struct s_1431c6900_0 *)(((char *)((void *)a2)) + 16))); return;
}
