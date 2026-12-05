#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a5cd30.h"
#include "unsorted/140066af0.h"
#include "unsorted/143630830.h"
#include "unsorted/145a5cd70.h"

void sub_145a5cd30(uint64_t a1, struct class_146488030 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647c6c0 *)((struct class_14647c6c0 *)a2))->ctor();
        a2->vt = ((struct class_146488030_vtbl *)((void *)&g_146488030));
        *(v256_u *)(((char *)((void *)a2)) + 152) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 168) = v256(0, 0, 0, 0);
    }
    return;
}
