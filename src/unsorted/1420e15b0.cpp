#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e15b0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1405d1520.h"
#include "unsorted/1405e0540.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/1453224c0.h"

uint64_t class_1465fd150::vf7(struct s_1405e0540_0 *a2)
{
    struct s_1420e15b0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    v1 = (struct s_1420e15b0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 7)(v1);
        local_18 = v2;
        if (v2 != 0) {
            sub_1405e0540(a2, ((struct s_1401811e0_34 *)(this->f0x18_64)), v2);
            v3 = sub_144db9180(((struct s_140008d40_0 *)(&local_18)), 8, sub_1453224c0(this));
            return v3;
        }
    }
    return 0;
}
