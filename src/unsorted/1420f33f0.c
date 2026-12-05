#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f33f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140090e10.h"
#include "unsorted/14074a300.h"
#include "unsorted/140759c40.h"
#include "unsorted/145456fd0.h"

void sub_1420f33f0(uint64_t a1, uint8_t a2)
{
    struct s_1420f33f0_32 *v1;
    struct s_1420f33f0_33 *v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_1420f33f0_33 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_145456fd0(v2->f0xc_32); return;
    }
    sub_14075e560(v2); return;
}
