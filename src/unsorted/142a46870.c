#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a46870.h"
#include "unsorted/142a46830.h"
#include "unsorted/144d9a260.h"

void sub_142a46870(void)
{
    struct s_142a46870_32 *v1;

    v1 = (struct s_142a46870_32 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        sub_142a46830(v1);
    }
    return;
}
