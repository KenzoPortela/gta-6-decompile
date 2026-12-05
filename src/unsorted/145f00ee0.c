#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f00ee0.h"
#include "unsorted/140064f50.h"
#include "unsorted/14403a310.h"

void sub_145f00ee0(struct s_145f00ee0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a3) {
        if (v1 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = a3;
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
    }
    sub_14403a4f0(a1, a2, v2);
    a1->f0x8_64 = a3;
    return;
}
