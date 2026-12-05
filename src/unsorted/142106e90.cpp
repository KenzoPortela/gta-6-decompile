#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142106e90.h"
#include "unsorted/140001000.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/14112f8b0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/1450efd40.h"

void class_1466527e0::vf12()
{
    struct s_142106e90_32 *v1;
    struct s_142106e90_34 *v2;
    uint32_t local_14;

    v1 = (struct s_142106e90_32 *)this->f0x378_64;
    if (v1 != NULL && (v1->f0x22c_8 & 2) != 0) {
        sub_14112fc80(((struct s_1400199d0_0 *)(v1)), &local_14, 0x1abf7885);
        if (local_14 == 0xa0dd802f) {
            v2 = (struct s_142106e90_34 *)sub_1450f21c0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v2 != NULL) {
                v2->f0x4b0_32 = 0x3f19999a;
            }
        }
    }
    return;
}
