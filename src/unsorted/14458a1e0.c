#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458a1e0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/145159190.h"
#include "unsorted/14515ba70.h"

void sub_14458a1e0(struct s_14515ba70_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (((uint32_t)*(uint16_u *)(sub_145159620(a1) + 10) & 0xc) != a2) {
        v1 = sub_14515ba70(a1, 32) + 10;
        *(uint16_u *)v1 = ((uint32_t)*(uint16_u *)v1 & 0xfffffff3) | a2;
    }
    return;
}
