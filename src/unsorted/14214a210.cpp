#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214a210.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/140ddecd0.h"

void sub_14214a210(uint64_t a1, struct class_14671dde8 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b038 *)((struct class_14671b038 *)a2))->ctor();
        a2->vt = ((struct class_14671dde8_vtbl *)((void *)&g_14671dde8));
        *(uint128_u *)(((char *)((void *)a2)) + 96) = 0;
    }
    return;
}
