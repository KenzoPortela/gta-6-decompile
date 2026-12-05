#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446156f0.h"
#include "unsorted/144615470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14582ac50.h"

void sub_1446156f0(void)
{
    struct class_1466482f8 *v1;

    v1 = (struct class_1466482f8 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)v1))->ctor();
        v1->vt = ((struct class_1466482f8_vtbl *)((void *)&g_1466482f8));
    }
    return;
}

void sub_144615730(uint64_t a1, struct class_1466482f8 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)a2))->ctor();
        a2->vt = ((struct class_1466482f8_vtbl *)((void *)&g_1466482f8));
    }
    return;
}
