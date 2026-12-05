#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142da1620.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140878980.h"
#include "unsorted/142da0c70.h"
#include "unsorted/14504eed0.h"

void sub_142da1620(void)
{
    struct s_142da1620_32 *v1;
    struct s_142da1620_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_142da1620_33 *)sub_14504fd60(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x69_8 == 1) {
            sub_142da0c70(v2, 0); return;
        }
    }
    return;
}
