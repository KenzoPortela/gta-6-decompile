#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ec3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140de50d0.h"
#include "unsorted/141121170.h"
#include "unsorted/141a989b0.h"
#include "unsorted/141fa09c0.h"
#include "unsorted/144da10f0.h"

void class_146217320::vf95(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v5;
    struct s_1426ec3a0_32 *v3;
    struct s_1426ec3a0_33 *v4;
    uint64_t v6;
    void *v7;

    v1 = this->f0xa4_32;
    if (v1 != 4) {
        v2 = v1;
    } else {
        v3 = (struct s_1426ec3a0_32 *)sub_140de5ee0(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 4;
        } else {
            v3->f0x1714_32 = this->f0x90_32;
            v2 = this->f0xa4_32;
        }
    }
    v4 = (struct s_1426ec3a0_33 *)sub_144da10f0(a2->f0x9c_32);
    v5 = this->f0xa0_32;
    if ((int32_t)(v5 | v2) >= 0) {
        sub_141121d40(((void *)(*(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)v5 << 3) + 1616))), v2);
    }
    if (this->f0xac_8 != 1) {
        return;
    }
    v6 = ((uint64_t)(sub_14044cb70(v4)));
    v7 = (void *)v4->f0x650_64;
    VCALL(v7, 8)(v7, v6, 5);
    VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600); return;
}
