#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3a180.h"
#include "unsorted/1412be990.h"

void sub_141c3a180(struct s_141c3a180_0 *a1, uint32_t a2)
{
    if (a1->f0x1c_32 != a2) {
        a1->f0x1c_32 = a2;
        if (a2 == 0) {
            a1->f0x128_64 = 0;
        } else {
            a1->f0x128_64 = sub_1412c2690(a2);
            a1->f0x18_32 = 0;
        }
    }
    return;
}
