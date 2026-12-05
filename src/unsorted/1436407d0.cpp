#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436407d0.h"
#include "unsorted/143640840.h"
#include "unsorted/144d9a260.h"

void sub_1436407d0(void)
{
    struct class_146484090 *v1;

    v1 = (struct class_146484090 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14647e250 *)((struct class_14647e250 *)v1))->ctor();
        v1->vt = ((struct class_146484090_vtbl *)((void *)&g_146484090));
        v1->f0x30_32 = 0;
    }
    return;
}

void sub_143640810(uint64_t a1, struct class_146484090 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e250 *)((struct class_14647e250 *)a2))->ctor();
        a2->vt = ((struct class_146484090_vtbl *)((void *)&g_146484090));
        a2->f0x30_32 = 0;
    }
    return;
}
