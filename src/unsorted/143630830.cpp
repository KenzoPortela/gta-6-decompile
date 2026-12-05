#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143630830.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a5cd70.h"

void sub_143630830(void)
{
    struct class_146488030 *v1;

    v1 = (struct class_146488030 *)sub_144d9c160(200);
    if (v1 != NULL) {
        ((struct class_14647c6c0 *)((struct class_14647c6c0 *)v1))->ctor();
        v1->vt = ((struct class_146488030_vtbl *)((void *)&g_146488030));
        *(v256_u *)(((char *)((void *)v1)) + 152) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 168) = v256(0, 0, 0, 0);
    }
    return;
}
