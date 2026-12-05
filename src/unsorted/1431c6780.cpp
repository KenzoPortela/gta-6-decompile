#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c6780.h"
#include "unsorted/1431c6810.h"
#include "unsorted/1431c6830.h"
#include "unsorted/144d9a260.h"

void sub_1431c6780(void)
{
    struct class_1463d79c8 *v1;

    v1 = (struct class_1463d79c8 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1463d3330 *)((struct class_1463d3330 *)v1))->ctor();
        v1->vt = ((struct class_1463d79c8_vtbl *)((void *)&g_1463d79c8));
        sub_1431c6830(((struct s_140014c20_0 *)(((char *)((void *)v1)) + 16)));
    }
    return;
}

void sub_1431c67d0(uint64_t a1, struct class_1463d79c8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3330 *)((struct class_1463d3330 *)a2))->ctor();
    a2->vt = ((struct class_1463d79c8_vtbl *)((void *)&g_1463d79c8));
    sub_1431c6830(((struct s_140014c20_0 *)(((char *)((void *)a2)) + 16))); return;
}
