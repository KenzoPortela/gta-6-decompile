#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc4fa0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006abe0.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/1410fe9d0.h"
#include "unsorted/142742750.h"
#include "unsorted/14296c5a0.h"
#include "unsorted/142cc4f40.h"
#include "unsorted/142dfc200.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

uint64_t class_146366140::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc4fa0_32 *v1;
    uint32_t v2;
    struct s_142cc4fa0_33 *v3;
    struct s_14296f020_0 *v4;
    uint64_t v5;

    v1 = (struct s_142cc4fa0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142cc4fa0_33 *)sub_144efb210(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_14296f020_0 *)sub_14100fa50(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = sub_1410fe9d0(v4);
    if (v5 == 0 || this->f0xc_8 == 1) {
        v1 = (struct s_142cc4fa0_32 *)sub_142dfd340(v3->f0x120_64, v3->f0x128_16, v1, 1, 1, 0, 1, this->f0xe_8, 1);
        if (v1 != NULL || this->f0xd_8 == 0) {
            return sub_14296f020(v4, v1);
        }
    } else {
        v1 = (struct s_142cc4fa0_32 *)v5;
    }
    return (uint64_t)v1;
}
