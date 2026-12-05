#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143681a70.h"
#include "unsorted/141091890.h"
#include "unsorted/1410918c0.h"
#include "unsorted/14203f4d0.h"

void sub_143681a70(uint64_t a1, struct class_146488270 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484790 *)((struct class_146484790 *)a2))->ctor();
        a2->vt = ((struct class_146488270_vtbl *)((void *)&g_146488270));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}
