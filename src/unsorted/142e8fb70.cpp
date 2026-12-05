#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e8fb70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452da260.h"

void class_1462ea3b0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1452da260_0 *v1;
    struct s_142e8fb70_32 *v2;
    float v3, v4;

    v1 = (struct s_1452da260_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142e8fb70_32 *)sub_1452da260(v1);
    if (v2 == NULL) {
        return;
    }
    v2->f0x15d0_32 = (v2->f0x15d0_32 & 0xfffffff7) | (-this->f0x10_8 & 8);
    v2->f0x1734_32 = 0x3f800000;
    v3 = this->f0x8_f32;
    if (v3 > 0.0f) {
        v2->f0x16a8_f32 = v3;
    }
    v4 = this->f0xc_f32;
    if (v4 > 0.0f) {
        v2->f0x16b8_f32 = v4;
    }
    return;
}
