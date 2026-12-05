#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d5240.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14087e0c0.h"
#include "unsorted/140a5cd00.h"
#include "unsorted/1416d5290.h"
#include "unsorted/14525fbb0.h"

void sub_1416d5240(struct s_1416d5240_0 *a1)
{
    struct s_1416d5240_32 *v1;
    struct s_1416d5240_33 *v2;
    uint64_t local_20;

    v1 = (struct s_1416d5240_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = (struct s_1416d5240_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            sub_14525fbb0(&local_20);
            a1->f0x70_32 = (uint32_t)sub_1416d5290(a1, v2->f0x11c_32, 0, 0, local_20);
        }
    }
    return;
}
