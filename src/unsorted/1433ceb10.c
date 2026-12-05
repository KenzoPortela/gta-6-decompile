#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ceb10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/14050c660.h"
#include "unsorted/1407fb110.h"
#include "unsorted/140d6b460.h"
#include "unsorted/140eccb60.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14529f340.h"
#include "unsorted/145712dc0.h"
#include "unsorted/145712dd0.h"

void sub_1433ceb10(struct class_1463fba30 *a1)
{
    uint32_t v1;
    struct s_145712dd0_0 *v2;
    struct s_14529f360_0 *v3;
    uint64_t v4;

    sub_144ecf9d0(a1);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_145712dd0_0 *)sub_140d6b730(v1, 0, 0);
    if (v2 != NULL) {
        sub_145712dc0(v2, 1);
    } else {
        if (a1->f0x1b8_8 != 1) {
            v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
            if (v3 != NULL) {
                if ((uint8_t)sub_1407fb410(v3, (void *)a1 + 296) == 0) {
                    sub_144ecf9b0(); return;
                }
            }
            v4 = 2;
        } else {
            a1->f0x1b8_8 = 0;
            v4 = 4;
        }
        sub_140ecd880(a1, v4);
    }
    sub_144ecf9b0(); return;
}
