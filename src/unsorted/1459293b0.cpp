#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459293b0.h"
#include "unsorted/144ca90b0.h"
#include "unsorted/1459293e0.h"

void sub_1459293b0(uint64_t a1, struct class_14671de60 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671c100 *)((struct class_14671c100 *)a2))->ctor();
        a2->vt = ((struct class_14671de60_vtbl *)((void *)&g_14671de60));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
