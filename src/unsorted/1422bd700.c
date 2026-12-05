#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422bd700.h"
#include "unsorted/140196dd0.h"
#include "unsorted/1422bd720.h"
#include "unsorted/14583ef70.h"

void sub_1422bd700(struct s_1422bd700_0 *a1, void *a2)
{
    void *v1;

    if (*(uint32_u *)a2 != 0xaf4eed1f) {
        return;
    }
    v1 = (void *)a1 - 40;
    if (a1->f0x44_8 == 1) {
        sub_14583f610(v1); return;
    }
    sub_1422bd720(v1); return;
}
