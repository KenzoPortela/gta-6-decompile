#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404abd0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1401083f0.h"
#include "unsorted/141717660.h"
#include "unsorted/144d9a260.h"

void sub_14404abd0(void)
{
    struct s_14404abd0_32 *v1;

    v1 = *(ptr_u *)&g_14999b0a0;
    if (v1 != NULL) {
        sub_1401086f0(v1->f0x18_64);
        sub_144d9c130(v1, 96);
    }
    *(uint64_u *)&g_14999b0a0 = 0;
    return;
}
