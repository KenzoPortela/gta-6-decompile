#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448bc0f0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14598a6d0.h"

void sub_1448bc0f0(void)
{
    struct class_146694530 *v1;

    v1 = (struct class_146694530 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694530_vtbl *)((void *)&g_146694530));
        sub_14598a6d0(((struct s_14005bce0_43 *)(((char *)((void *)v1)) + 56)));
    }
    return;
}

void sub_1448bc140(uint64_t a1, struct class_146694530 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146694530_vtbl *)((void *)&g_146694530));
        sub_14598a6d0(((struct s_14005bce0_43 *)(((char *)((void *)a2)) + 56))); return;
    }
    return;
}
