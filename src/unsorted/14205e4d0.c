#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205e4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/140d66390.h"
#include "unsorted/144eb14c0.h"

int32_t sub_14205e4d0(struct s_140d66390_2 *a1, struct s_14205e4d0_1 *a2)
{
    struct s_14205e4d0_32 *v1;

    v1 = (struct s_14205e4d0_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x17_8 & 0x40) == 0) {
        return 0;
    }
    return sub_140d66390(a2, 21, a1);
}
