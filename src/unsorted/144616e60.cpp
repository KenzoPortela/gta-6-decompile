#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144616e60.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1410c4290.h"
#include "unsorted/144d9a260.h"

void sub_144616e60(void)
{
    struct class_146648cf0 *v1;

    v1 = (struct class_146648cf0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146641260 *)((struct class_146641260 *)v1))->ctor();
        v1->vt = ((struct class_146648cf0_vtbl *)((void *)&g_146648cf0));
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_144616ea0(uint64_t a1, struct class_146648cf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641260 *)((struct class_146641260 *)a2))->ctor();
        a2->vt = ((struct class_146648cf0_vtbl *)((void *)&g_146648cf0));
        a2->f0x10_32 = 0;
    }
    return;
}
