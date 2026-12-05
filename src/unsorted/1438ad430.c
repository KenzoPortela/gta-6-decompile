#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ad430.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14050c850.h"
#include "unsorted/1407fb110.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144fde830.h"
#include "unsorted/1451e71c0.h"
#include "unsorted/14529f340.h"

void sub_1438ad430(struct class_14651a0e0 *a1)
{
    struct s_1438ad430_32 *v1;
    void *v2;
    struct s_14529f360_0 *v3;

    v1 = *(ptr_u *)&g_14a02ceb0;
    v2 = (void *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32);
    if ((uint8_t)sub_144fdeb10(*(uint64_u *)(v2 + 88)) != 0) {
        sub_140ecd880(a1, 8); return;
    }
    if ((uint8_t)sub_1451e71c0(v2) != 0) {
        sub_140ecd880(a1, 1); return;
    }
    sub_140e006c0(a1);
    if (*(uint64_u *)(a1->f0x208_64 + 48) == 0) {
        v3 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            if ((uint8_t)sub_1407fb410(v3, (void *)a1 + 912) != 0) {
                sub_140ecd880(a1, 3); return;
            }
        }
    } else if ((uint8_t)sub_140e022c0(a1) == 0) {
        sub_140ecd880(a1, 6); return;
    }
    return;
}
