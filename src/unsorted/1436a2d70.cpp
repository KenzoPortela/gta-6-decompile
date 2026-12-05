#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a2d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14059e840.h"
#include "unsorted/14127ae20.h"
#include "unsorted/143699700.h"
#include "unsorted/143d9a380.h"
#include "unsorted/144da6540.h"
#include "unsorted/145072460.h"

void class_1464dfed0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436a2d70_33 *v1;
    struct s_1436a2d70_34 *v2;
    uint128_t v3;
    uint16_t v4;
    int32_t v5;
    uint64_t v6, v7;
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint8_t local_20[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_1436a2d70_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436a2d70_34 *)v1->f0x10a0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14127b340(v2->f0x25f4_32);
    v4 = v2->f0x27f4_32;
    v5 = f32_to_i32_trunc(f32_round_floor(f32_max_x86(0.0f, as_f32((uint32_t)v3)) + 0.5f));
    if ((v4 >> 11) & 1) {
        sub_143d9a380(((struct s_140026270_2 *)(local_20)), (uint32_t)v5);
        v6 = (uint64_t)local_20;
        v7 = 0x29154690;
    } else if (((uint8_t)v4 & 8) != 0) {
        sub_143d9a380(((struct s_140026270_2 *)(local_30)), (uint32_t)v5);
        v6 = (uint64_t)local_30;
        v7 = 0xe975317b;
    } else {
        if (((uint8_t)v4 & 4) == 0) {
            a2->f0x78_32 = 0xc36fcd3a;
            return;
        }
        sub_143d9a380(((struct s_140026270_2 *)(local_40)), (uint32_t)v5);
        v6 = (uint64_t)local_40;
        v7 = 0xc5f24d9;
    }
    a2->f0xb8_64 = ((uint64_t)(sub_14059ee90(v7, 1, v6)));
    return;
}
