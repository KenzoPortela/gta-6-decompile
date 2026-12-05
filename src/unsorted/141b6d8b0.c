#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6d8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f9fd70.h"

void sub_141b6d8b0(struct s_141b6d8b0_0 *a1)
{
    uint32_t v1, v3;
    struct s_141b6d8b0_32 *v2;
    struct s_141b6d8b0_33 *v4;
    struct s_141b6d8b0_34 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141b6d8b0_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0xe40_8 = v2->f0xe40_8 & 0xf7;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_141b6d8b0_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v4->f0x6eb8_64 = 0xff7fffff;
        v4->f0x6eb0_64 = 0;
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_141b6d8b0_34 *)sub_144eda820(v3);
    if (v5 != NULL) {
        v5->f0x3b4_32 = 0xbf800000;
    }
    return;
}
