#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458a1e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/145159190.h"
#include "unsorted/14515ba70.h"

uint64_t sub_14458a1e0(struct s_14515ba70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14458a1e0_33 *v2;

    v1 = (uint32_t)*(uint16_u *)(sub_145159620(a1) + 10) & 0xc;
    if (v1 == a2) {
        v2 = (struct s_14458a1e0_33 *)(uint64_t)v1;
    } else {
        v2 = (struct s_14458a1e0_33 *)sub_14515ba70(a1, 32);
        v2->f0xa_16 = ((uint32_t)v2->f0xa_16 & 0xfffffff3) | a2;
    }
    return (uint64_t)v2;
}
