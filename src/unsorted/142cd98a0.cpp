#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd98a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140080b90.h"
#include "unsorted/14154dce0.h"
#include "unsorted/14167eb70.h"
#include "unsorted/1424cec10.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/142cd9840.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"

void class_14635e3a0::vf19(struct s_14002dec0_36 *a2)
{
    struct s_142cd98a0_32 *v1;
    struct s_142cd98a0_33 *v2;
    struct s_14167eb70_0 *v3;
    uint64_t v4;

    v1 = (struct s_142cd98a0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cd98a0_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14167eb70_0 *)sub_14154dce0(v2->f0x128_32);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0xc_32)));
            if (v4 != 0) {
                sub_142cc3ee0(a2->f0x80_64);
                sub_1424d16a0(v3, v4, v1); return;
            }
        }
    }
    return;
}
