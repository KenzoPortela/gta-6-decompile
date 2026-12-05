#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce21c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140069d60.h"
#include "unsorted/140127220.h"
#include "unsorted/140f36b30.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/141460120.h"
#include "unsorted/142ce2160.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fce000.h"

void class_14635b7c0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ce21c0_32 *v1;
    struct s_142ce21c0_33 *v2;
    struct s_142ce21c0_34 *v3;
    struct s_142ce21c0_35 *v4;
    struct s_142ce21c0_36 *v5;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_142ce21c0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142ce21c0_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142ce21c0_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 != NULL) {
        v4 = (struct s_142ce21c0_35 *)sub_140f371e0(v3->f0x88_32);
        if (v4 != NULL) {
            v5 = (struct s_142ce21c0_36 *)sub_144e6ea00(a2, this->f0xc_32);
            if (v5 != NULL) {
                local_38 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_38, local_28);
                v4->f0x2b60_32 = v5->f0xa0_32;
                sub_140f50c00(v4, local_28);
            }
        }
    }
    return;
}
