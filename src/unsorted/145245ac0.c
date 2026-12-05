#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145245ac0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/1403d2cd0.h"
#include "unsorted/144e4f4b0.h"
#include "unsorted/144e4f4e0.h"
#include "unsorted/144e7f410.h"

void sub_145245ac0(struct s_145245ac0_0 *a1, uint16_t a2)
{
    uint8_t v1;
    struct class_1461cf360 *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_24;

    a1->f0x14_16 = a1->f0x14_16 + a2;
    v1 = a1->f0x16_8;
    v2 = (struct class_1461cf360 *)sub_144e4f4e0(v1);
    sub_144e4f4b0(a1->f0x0_32, v1, &local_24);
    v3 = (uint64_t)v2->vt->vf17;
    if (v3 == (uint64_t)sub_144e89130) {
        return;
    }
    v4 = local_24;
    if (v3 == (uint64_t)class_1461cf360__vf17) {
        class_1461cf360__vf17(v2, v4); return;
    }
    if (v3 != (uint64_t)sub_1403d2cd0) {
        ((fn_t)v3)(v2, v4, a2); return;
    }
    sub_1403d2cd0(v2, v4); return;
}
