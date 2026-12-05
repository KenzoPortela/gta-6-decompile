#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144668460.h"
#include "unsorted/140001000.h"
#include "unsorted/140013a90.h"
#include "unsorted/140a34c60.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ecf830.h"

void sub_144668460(struct class_14665cbc0 *a1, struct s_144668460_1 *a2)
{
    struct s_144668460_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(a1);
    if ((a1->f0x132_8 & 0x40) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        v1 = (struct s_144668460_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
            v2 = 1;
        } else {
            v2 = 3;
        }
        sub_1417dedf0(a1, v2);
    } else {
        sub_1417de490(a2, (void *)a1 + 478, (void *)a1 + 480);
    }
    sub_144ecf9b0(); return;
}
