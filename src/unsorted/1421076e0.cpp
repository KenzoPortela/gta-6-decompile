#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421076e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/140216b30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140b0b460.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/14167e830.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145049640.h"

void class_146655fc0::vf31()
{
    uint64_t v1, v7, v8;
    uint32_t v2, v4, v6;
    struct s_1421076e0_33 *v3;
    struct s_1421076e0_34 *v5;
    uint8_t v9;
    struct s_140b0b460_0 *v10;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1421076e0_33 *)sub_145049640(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x16_8 = v3->f0x16_8 & 0xf7;
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_1421076e0_34 *)sub_144dd7540(v4);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 0x40) != 0) {
            v5->f0x10_32 = v6 & 0xffffffbf;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 6);
            }
        }
    }
    v7 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)v1)));
    if (v7 != 0) {
        sub_14167e830(((struct s_14094b290_0 *)(v7 + 0x6338)));
    }
    v8 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)this->f0x10_64)));
    if (v8 == 0) {
        sub_140c30d20(((struct class_14632f570 *)(this))); return;
    }
    v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v9 != 255) {
        v10 = ((struct class_146560330 *)(*(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16)));
        if (v10 != NULL) {
            if ((uint8_t)sub_144ffb390(v10, 0, 0x29f10d1f) != 0) {
                sub_140b0b460(v10, 0, 0x29f10d1f);
            }
        }
    }
    sub_140c30d20(((struct class_14632f570 *)(this))); return;
}
