#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142968860.h"
#include "unsorted/1401efca0.h"

void sub_142968860(void *a1)
{
    struct s_142968860_32 *v1;

    v1 = *(ptr_u *)a1;
    if ((v1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        VCALL(v1, 52)(v1); return;
    }
    return;
}
