#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff2620.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/14012ac20.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/141883db0.h"
#include "unsorted/1422d33e0.h"
#include "unsorted/142354140.h"
#include "unsorted/1423ae9e0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144ec8b40.h"

void sub_141ff2620(struct s_141ff2620_0 *a1)
{
    struct s_141ff2620_33 *v1;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_144ec8b40();
        v1 = (struct s_141ff2620_33 *)sub_141883db0();
        if ((uint8_t)sub_14006e5d0(v1->f0x20_64, v1->f0x28_16, 0xc2da7498) != 0 || a1->f0x60c_8 == 1) {
            sub_144ec8b40();
            sub_1423ae9e0(sub_1422d33e0());
            sub_1423555d0(0xc2da7498, 1);
            a1->f0x60c_8 = 0;
        }
    }
    return;
}
