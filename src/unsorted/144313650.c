#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144313650.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142da95c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

void class_1465d37b0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144313650_32 *v1;
    struct s_144313650_33 *v2;
    uint32_t v3;

    v1 = (struct s_144313650_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144313650_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_142dad610(v2);
        v3 = v2->f0x10_32;
        if ((int8_t)v3 <= -1) {
            v2->f0x10_32 = v3 & 0xffffff7f;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 7); return;
            }
        }
    }
    return;
}
