#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144531990.h"
#include "unsorted/140001000.h"
#include "unsorted/140844220.h"
#include "unsorted/140bee0b0.h"

void sub_144531990(void *a1, struct s_140bf4ec0_0 *a2)
{
    struct s_140bf3e20_1 *v1;

    v1 = (struct s_140bf3e20_1 *)sub_140bf4ec0(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_140bf3e20(a1, v1); return;
}
