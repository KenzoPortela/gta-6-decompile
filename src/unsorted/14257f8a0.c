#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257f8a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"

void sub_14257f8a0(void)
{
    struct s_1421b9400_0 *v1;

    v1 = *(ptr_u *)&g_147649c50;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_147649c50 = 0;
    return;
}
