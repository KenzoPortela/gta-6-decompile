#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214a1d0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/140ddecd0.h"
#include "unsorted/144d9a260.h"

void sub_14214a1d0(void)
{
    struct class_14671dde8 *v1;

    v1 = (struct class_14671dde8 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14671b038 *)((struct class_14671b038 *)v1))->ctor();
        v1->vt = ((struct class_14671dde8_vtbl *)((void *)&g_14671dde8));
        *(uint128_u *)(((char *)((void *)v1)) + 96) = 0;
    }
    return;
}
