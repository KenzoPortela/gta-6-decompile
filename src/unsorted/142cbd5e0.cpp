#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbd5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140544050.h"
#include "unsorted/1407ba8d0.h"
#include "unsorted/142cbd580.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e72170.h"

void class_146369490::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbd5e0_32 *v1;
    uint32_t v2, v8;
    struct s_142cbd5e0_33 *v3;
    struct s_142cbd5e0_34 *v4;
    struct s_142cbd5e0_35 *v5;
    uint64_t v6;
    struct s_142cbd5e0_36 *v7;

    v1 = (struct s_142cbd5e0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72580(v2) == 0) {
        return;
    }
    v3 = (struct s_142cbd5e0_33 *)sub_1407ba8d0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142cbd5e0_34 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142cbd5e0_35 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x898_64;
        if (v6 == 0) {
            v6 = v5->f0x8a8_64;
            if (v6 == 0) {
                return;
            }
        }
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = (uint32_t)((v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v3->f0x6a0_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    return;
}
