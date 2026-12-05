#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142012f80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140886630.h"
#include "unsorted/140a0ef30.h"

void class_1463f5270::vf1()
{
    struct s_142012f80_32 *v1;
    uint32_t v2;
    struct s_142012f80_33 *v3;
    uint64_t v4, v5, v7;
    int32_t v6, v8, v10;
    bool v9;

    v1 = ((struct s_14004d0b0_0 *)(*(ptr_u *)&g_1498f7fb8));
    if (v1->f0x18_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 8));
    do {
        v4 = (uint64_t)v2 * 2856;
        ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(v3->f0x8_64 + v4 + 16));
        v5 = v3->f0x8_64 + v4;
        v6 = *(uint32_u *)(v5 + 2848);
        if (v6 == 0) goto continue_b5;
        v7 = 0;
        do {
            ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(v5 + 216 + v7));
            v7 = v7 + 264;
        } while ((uint64_t)(((int64_t)v6 << 8) + ((int64_t)v6 << 3)) != v7);
    continue_b5:
        v8 = v2 + 1;
        v9 = v8 >= v3->f0x10_16;
        v10 = v9 ? 0 : v8;
        v3 = v9 ? NULL : v3;
        v2 = v10;
    } while (((v3 != NULL) | (v2 != 0)) != 0);
    return;
}
