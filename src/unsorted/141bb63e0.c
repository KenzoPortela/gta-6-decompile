#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb63e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/140101200.h"
#include "unsorted/1401291e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452d3cd0.h"
#include "unsorted/145c038b0.h"
#include "unsorted/145c6c570.h"
#include "unsorted/145eda860.h"

void sub_141bb63e0(struct s_141bb63e0_0 *a1)
{
    uint64_t v1, v3, v5;
    int32_t v2;
    void *v4;

    sub_140004b40(&g_14abb9b20);
    if ((uint8_t)sub_1452d3cd0(&g_14abb6920) == 0) {
        sub_144d9dab0(&g_14abb9b20); return;
    }
    v1 = sub_145eda860(a1->f0x8_32);
    if (*(uint8_t *)&g_14abb6920 == (uint8_t)v1) {
        sub_145c6c570();
    }
    sub_145c038b0(*(uint64_u *)&g_14a922f90);
    v2 = *(uint32_u *)&g_14abb9afc;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(g_14abb9b00 + (v3 << 3));
            v5 = sub_145eda860(a1->f0x8_32);
            VCALL(v4, 3)(v4, (uint32_t)v5);
            v3 = v3 + 1;
        } while ((uint64_t)v2 != v3);
    }
    sub_144d9dab0(&g_14abb9b20); return;
}
