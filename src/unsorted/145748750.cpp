#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145748750.h"
#include "unsorted/140001000.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140d60310.h"
#include "unsorted/14130ca10.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/1457487f0.h"

void sub_145748750(struct class_1466beb80 *a1, struct s_145748750_1 *a2)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    struct class_1466c1590 *v4;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    sub_1453e5ef0(a1, 0.0);
    v1 = a1->f0x488_32;
    if (v1 != 3 && v1 != 5 && (a1->f0x2f0_8 & 1) != 0) {
        sub_144ecf9b0(); return;
    }
    v2 = a1->f0x140_32;
    v3 = a2->f0xfa_8;
    v4 = (struct class_1466c1590 *)sub_14130ca10();
    if (v4 != NULL) {
        v5 = (v2 >> 16) & 2;
        ((struct class_1466c1590 *)(v4))->ctor_2(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)), v3 != 1 ? v5 : v5 + 4);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v4)), 0);
    sub_144ecf9b0(); return;
}
