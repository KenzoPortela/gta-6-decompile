#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145722ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/14020c490.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140632170.h"
#include "unsorted/1413c4df0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1457228d0.h"

void sub_145722ce0(struct class_146517f10 *a1, struct s_145722ce0_1 *a2)
{
    struct s_145722ce0_32 *v1;
    uint32_t v2;
    struct s_145722ce0_33 *v3;

    sub_144ecf9d0(a1);
    v1 = (struct s_145722ce0_32 *)a1->f0x188_64;
    if (v1 != NULL) {
        v2 = v1->f0x1a0_32;
        if ((uint8_t)sub_14501bbd0(v2, v1->f0x1f0_8) != 0) {
            v3 = (struct s_145722ce0_33 *)sub_144de7c70(v2);
            if (v3 != NULL && v3->f0x30_8 == 3) {
                sub_1413c4df0(a2->f0x9c_32);
                v1 = (struct s_145722ce0_32 *)a1->f0x188_64;
            }
        }
    }
    if ((uint8_t)sub_140632350(v1, a1->f0x358_32) != 0) {
        sub_14020d670(a1, v1, 0);
        sub_1452dfc40((void *)a1 + 392, 0);
        sub_1457229a0(a1, a2->f0x9c_32);
    }
    sub_144ecf9b0(); return;
}
