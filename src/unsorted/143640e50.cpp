#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143640e50.h"
#include "unsorted/143640ba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4dd40.h"

void sub_143640e50(void)
{
    struct class_146484010 *v1;

    v1 = (struct class_146484010 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14647e230 *)((struct class_14647e230 *)v1))->ctor();
        v1->vt = ((struct class_146484010_vtbl *)((void *)&g_146484010));
        v1->f0x20_32 = 0;
    }
    return;
}
