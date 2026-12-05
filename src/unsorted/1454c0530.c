#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c0530.h"
#include "unsorted/14000a040.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1452d9920.h"
#include "unsorted/1452d9a50.h"

void sub_1454c0530(struct s_1454c0530_0 *a1)
{
    struct s_1452d9920_0 *v1;

    v1 = (struct s_1452d9920_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_1452d9920(v1, *(uint32_u *)&g_14abbef4c);
    sub_1452d9a50(a1->f0x20_64); return;
}
