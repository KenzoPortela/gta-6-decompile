#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a67060.h"
#include "unsorted/140017050.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/141cfa8e0.h"
#include "unsorted/141cfaa20.h"
#include "unsorted/144dda430.h"
#include "unsorted/1452713f0.h"

void sub_145a67060(struct s_145a67060_0 *a1)
{
    uint32_t v1, v2;

    sub_141cfaa20(a1);
    sub_145271bd0(&g_149ce1020, 0x519b71b1);
    if (a1->f0x8_32 != 0) {
        v1 = 0;
        do {
            sub_141cfa8e0(&g_149ce0ff0);
            sub_141cfa8e0(&g_149ce1000);
            sub_141cfa8e0(&g_149ce1010);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x8_32);
    }
    return;
}
