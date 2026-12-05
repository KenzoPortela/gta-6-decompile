#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1d910.h"
#include "unsorted/140001000.h"
#include "unsorted/140114490.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140280e60.h"
#include "unsorted/140281040.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145203960.h"

float sub_141d1d910(struct s_141d1d910_0 *a1, struct s_141d1d910_1 *a2)
{
    struct s_141d1d910_32 *v1;
    struct s_141d1d910_33 *v2;
    struct s_141d1d910_34 *v3;
    struct s_141d1d910_35 *v4;
    struct s_141d1d910_36 *v5;
    int32_t v6, v7, v8;
    void *v9;

    v1 = (struct s_141d1d910_32 *)a2->f0x13b0_64;
    if (v1 == NULL) {
        v2 = (struct s_141d1d910_33 *)a2->f0x11e8_64;
        if (v2 == NULL) {
            return 2.0f;
        }
        return v2->f0x2890_f32 + v2->f0x2880_f32;
    }
    if ((v1->f0x2030_8 & 2) == 0) {
        v2 = (struct s_141d1d910_33 *)a2->f0x11e8_64;
        if (v2 == NULL) {
            return 2.0f;
        }
        return v2->f0x2890_f32 + v2->f0x2880_f32;
    }
    v3 = (struct s_141d1d910_34 *)sub_144da10f0(a1->f0x9c_32);
    v4 = (struct s_141d1d910_35 *)sub_145203960(v3->f0x650_64, v3->f0x660_64, 252, 1);
    if (v4 != NULL) {
        v5 = (struct s_141d1d910_36 *)v4->f0x910_64;
        if (v5 != NULL) {
            v6 = v5->f0x14_32;
            if (v6 >= 2 && (v5->f0x2031_8 & 2) != 0) {
                v7 = v4->f0x91c_32;
                v8 = v6 - 1;
                v9 = (void *)v5 + ((uint64_t)(uint32_t)(v7 > -1 ? (v7 < v8 ? v7 : v8) : 0) << 6);
                return ((float)(int32_t)(uint32_t)*(uint8_t *)(v9 + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(v9 + 78)) * 0.0625f;
            }
        }
    }
    v2 = (struct s_141d1d910_33 *)a2->f0x11e8_64;
    if (v2 == NULL) {
        return 2.0f;
    }
    return v2->f0x2890_f32 + v2->f0x2880_f32;
}
