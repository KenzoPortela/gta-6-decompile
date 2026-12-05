#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445dc590.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/144d29900.h"

void sub_1445dc590(struct s_1445dc590_0 *a1, void *a2)
{
    struct class_14672e790 *v1;

    v1 = (struct class_14672e790 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
    if (v1 != NULL) {
        ((struct class_14672e790 *)(v1))->ctor(a1);
    }
    *(ptr_u *)a2 = v1;
    return;
}
