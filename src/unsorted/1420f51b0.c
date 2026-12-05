#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f51b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140281010.h"
#include "unsorted/144f9fd70.h"

int8_t sub_1420f51b0(void)
{
    struct s_1420f51b0_32 *v1;
    struct s_1420f51b0_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1420f51b0_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0xe48_8 & 1;
        }
    }
    return 0;
}
