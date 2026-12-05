#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce0900.h"
#include "unsorted/141795430.h"
#include "unsorted/142a8ccc0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1450864d0.h"

void sub_145ce0900(struct s_145ce0900_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    a1->f0x1d_8 = 1;
    if ((uint32_t)sub_144e66270(a2) == 0) {
        sub_1450864d0(&g_14a9f69d0, &local_14);
        v1 = local_14;
    } else {
        v1 = a2;
    }
    a1->f0x60_32 = v1;
    return;
}
