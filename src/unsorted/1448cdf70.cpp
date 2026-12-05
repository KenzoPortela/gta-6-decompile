#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cdf70.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448cdf70(void)
{
    struct class_1466939a0 *v1;

    v1 = (struct class_1466939a0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466939a0_vtbl *)((void *)&g_1466939a0));
    }
    return;
}

void sub_1448cdfb0(uint64_t a1, struct class_1466939a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_1466939a0_vtbl *)((void *)&g_1466939a0));
    }
    return;
}
