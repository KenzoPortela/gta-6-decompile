#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d077b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140229980.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/142cbd690.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1451a56d0.h"

void class_1463693e0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_145d077b0_32 *v1;
    struct s_145d077b0_33 *v2;
    struct s_145d077b0_34 *v3;
    uint32_t v4, v5;

    v1 = (struct s_145d077b0_32 *)sub_144e6ea20(a2, this->f0x8_32);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_145d077b0_33 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_145d077b0_34 *)sub_1451a56d0(((struct s_14019bd30_0 *)(v2->f0x78_64)));
        if (v3 != NULL) {
            v4 = v3->f0x140_32;
            v5 = ~this->f0x10_32 & (this->f0xc_32 | v4);
            if (v4 != v5) {
                v3->f0x140_32 = v5;
            }
        }
    }
    return;
}
