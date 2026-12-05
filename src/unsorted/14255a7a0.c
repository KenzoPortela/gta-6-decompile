#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14255a7a0.h"
#include "unsorted/140005030.h"
#include "unsorted/140031d50.h"
#include "unsorted/1407bf010.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"

void sub_14255a7a0(struct s_14255a7a0_0 *a1, struct s_144ef66b0_0 *a2, uint32_t a3)
{
    struct s_14255a7a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14255a7a0_32 *)sub_1450e1520(a3);
    if (v1 == NULL) {
        v2 = sub_144ef66b0(a2);
        a1->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        sub_1450e1440((void *)a1 + 8, 0); return;
    }
    sub_1407bf0a0(a1, a3, v1->f0x90_64); return;
}
