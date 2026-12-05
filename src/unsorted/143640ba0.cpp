#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143640ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4dd40.h"

void sub_143640ba0(void)
{
    struct class_146484030 *v1;

    v1 = (struct class_146484030 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14647e230 *)((struct class_14647e230 *)v1))->ctor();
        v1->vt = ((struct class_146484030_vtbl *)((void *)&g_146484030));
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_143640be0(uint64_t a1, struct class_146484030 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e230 *)((struct class_14647e230 *)a2))->ctor();
        a2->vt = ((struct class_146484030_vtbl *)((void *)&g_146484030));
        a2->f0x20_32 = 0;
    }
    return;
}
