#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce21c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140f36b30.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/141460120.h"
#include "unsorted/142ce2160.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fce000.h"

uint64_t class_14635b7c0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ce21c0_32 *v1;
    struct s_142ce21c0_36 *v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_142ce21c0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142ce21c0_32 *)sub_141460980(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142ce21c0_32 *)sub_144fce000(*(uint32_u *)((void *)v1 + 20));
    if (v1 != NULL) {
        v1 = (struct s_142ce21c0_32 *)sub_140f371e0(*(uint32_u *)((void *)v1 + 136));
        if (v1 != NULL) {
            v2 = (struct s_142ce21c0_36 *)sub_144e6ea00(a2, this->f0xc_32);
            if (v2 == NULL) {
                v1 = (struct s_142ce21c0_32 *)v2;
            } else {
                local_38 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_38, local_28);
                *(uint32_u *)((void *)v1 + 0x2b60) = v2->f0xa0_32;
                v1 = (struct s_142ce21c0_32 *)sub_140f50c00(v1, local_28);
            }
        }
    }
    return (uint64_t)v1;
}
