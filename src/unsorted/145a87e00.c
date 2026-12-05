#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a87e00.h"
#include "unsorted/1427f1e10.h"
#include "unsorted/1458e9bf0.h"

void sub_145a87e00(struct s_145a87e00_0 *a1, struct s_145a87e00_1 *a2, struct s_145a87e00_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x348_32;
    a1->f0xa88_8 = v1 != 1;
    a1->f0xc20_8 = v1 == 2;
    if (a2->f0x348_32 == v1) {
        if (a2->f0x304_32 != a3->f0x304_32) {
            sub_1458e9bf0(a1); return;
        }
        return;
    }
    if (v1 != 2) {
        sub_1427f1f10(a1);
    } else {
        sub_1427f1e30(a1);
    }
    a1->f0xc21_8 = 1;
    if (a2->f0x304_32 != a3->f0x304_32) {
        sub_1458e9bf0(a1); return;
    }
    return;
}
