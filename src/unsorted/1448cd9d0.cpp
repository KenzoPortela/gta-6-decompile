#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cd9d0.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448cd8b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a06f50.h"

void sub_1448cd9d0(void)
{
    struct class_146693a08 *v1;

    v1 = (struct class_146693a08 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_14668eed8 *)((struct class_14668eed8 *)v1))->ctor();
        v1->vt = ((struct class_146693a08_vtbl *)((void *)&g_146693a08));
        v1->f0x48_64 = (uint64_t)&g_146720420;
        v1->f0x50_32 = 0;
    }
    return;
}

void sub_1448cda20(uint64_t a1, struct class_146693a08 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668eed8 *)((struct class_14668eed8 *)a2))->ctor();
        a2->vt = ((struct class_146693a08_vtbl *)((void *)&g_146693a08));
        a2->f0x48_64 = (uint64_t)&g_146720420;
        a2->f0x50_32 = 0;
    }
    return;
}
