#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbd3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/140900fb0.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/142cbd350.h"
#include "unsorted/142dfc200.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

uint64_t class_1463695f0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbd3d0_32 *v1;
    struct s_142cbd3d0_33 *v2;
    struct s_142cbd3d0_34 *v3;
    struct s_142cbd3d0_35 *v4;
    uint8_t v5;
    float v6;
    uint32_t v7;

    v1 = (struct s_142cbd3d0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142cbd3d0_33 *)sub_14100fa50(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_142cbd3d0_34 *)sub_140083360(v2->f0x20_32);
    }
    v4 = (struct s_142cbd3d0_35 *)sub_144e6ea00(a2, this->f0xc_32);
    v5 = v3 != NULL;
    if (((v4 == NULL) | v5) != 0) {
        v1 = (struct s_142cbd3d0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
    } else {
        v3 = (struct s_142cbd3d0_34 *)sub_144efb210(v4->f0x9c_32);
        v1 = (struct s_142cbd3d0_32 *)v3;
    }
    if (v3 != NULL) {
        v1 = (struct s_142cbd3d0_32 *)sub_142dff7b0(((struct s_1401b13b0_0 *)(v3)), v4, this->f0x14_8, this->f0x15_8, this->f0x16_8);
        if (this->f0x14_8 == 1) {
            v6 = this->f0x10_f32;
            if (v6 > 0.0f) {
                v7 = (uint32_t)f32_to_i64_trunc(v6 * 1000.0f) + *(uint32_u *)&g_14abbef40;
                v3->f0x45c_32 = v7;
                v1 = (struct s_142cbd3d0_32 *)(uint64_t)v7;
            }
        }
    }
    return (uint64_t)v1;
}
