#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142056080.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140e44d30.h"

void sub_142056080(struct s_142056080_0 *a1)
{
    struct s_140e44f10_2 *v1;

    v1 = (struct s_140e44f10_2 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_140e44f10(0, a1, v1, 0);
        a1->f0xba_8 = a1->f0xba_8 | 4;
    }
    return;
}
