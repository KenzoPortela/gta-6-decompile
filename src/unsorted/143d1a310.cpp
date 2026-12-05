#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d1a310.h"
#include "unsorted/140001000.h"
#include "unsorted/14082e1f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141759740.h"
#include "unsorted/14270c9d0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145478af0.h"

void sub_143d1a310(struct s_14270c9d0_1 *a1, struct s_143d1a310_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    struct class_146263e20 *v6;

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)(v2 + 16);
        v5 = sub_1450e52e0(v4, 52);
        if ((uint32_t)sub_144dc06c0((uint32_t)v5) < 1000) {
            return;
        }
        sub_145478af0(v4, 52, *(uint32_u *)&g_14abbef40);
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_14506d5a0(v3) != 0) {
        v6 = (struct class_146263e20 *)sub_140871a00();
        ((struct class_146263e20 *)(v6))->ctor_3(a1, a2);
        sub_14082e1f0(((struct class_14626cb90 *)(v6)), -1.0f);
        sub_140871790(a2->f0x9c_32, v6); return;
    }
    return;
}
