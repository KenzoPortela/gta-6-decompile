#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fea40.h"
#include "unsorted/140229980.h"
#include "unsorted/145159190.h"

int32_t sub_1420fea40(uint64_t a1)
{
    struct s_1420fea40_33 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)(sub_145159620(a1) + 144);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint32_t)v1->f0x14e_8 >> 6) & 1;
    }
    return v2;
}
