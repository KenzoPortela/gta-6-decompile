#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cbd90.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448cbd90(void)
{
    struct class_146693ad0 *v1;

    v1 = (struct class_146693ad0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693ad0_vtbl *)((void *)&g_146693ad0));
        sub_14055c560(((struct s_14055c560_0 *)(((char *)((void *)v1)) + 56)));
    }
    return;
}

void sub_1448cbde0(uint64_t a1, struct class_146693ad0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
    a2->vt = ((struct class_146693ad0_vtbl *)((void *)&g_146693ad0));
    sub_14055c560(((struct s_14055c560_0 *)(((char *)((void *)a2)) + 56))); return;
}
