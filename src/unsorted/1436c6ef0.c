#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c6ef0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144da6540.h"

void sub_1436c6ef0(void *a1)
{
    struct s_1436c6ef0_33 *v1;
    struct s_1436c6ef0_34 *v2;

    v1 = (struct s_1436c6ef0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1436c6ef0_34 *)v1->f0x1098_64;
        if (v2 != NULL) {
            v2->f0x443_8 = 1;
        }
    }
    return;
}
