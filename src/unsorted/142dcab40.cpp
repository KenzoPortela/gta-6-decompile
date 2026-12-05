#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcab40.h"
#include "unsorted/140080df0.h"
#include "unsorted/140886720.h"
#include "unsorted/143013bf0.h"

void sub_142dcab40(struct class_1463b7340 *a1, struct s_142dcab40_1 *a2)
{
    if (a1 != NULL) {
        ((struct class_1463b7340 *)(a1))->ctor(a2);
        *(v256_u *)(((char *)((void *)a1)) + 384) = *(v256_u *)(((char *)((void *)a2)) + 384);
        a1->f0x1a0_64 = a2->f0x1a0_64;
    }
    return;
}
