#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c31820.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/143c43eb0.h"
#include "unsorted/144c316b0.h"
#include "unsorted/144c31770.h"
#include "unsorted/14502b780.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145227760.h"
#include "unsorted/14528ee90.h"

void class_146719080::vf42()
{
    void *v1, *v9;
    struct s_144c31820_32 *v2;
    uint8_t v3;
    struct s_144c31820_36 *v4;
    struct s_144c31820_37 *v5;
    struct s_144c31820_35 *v6, *v13;
    uint32_t v7, v8, v10, v14, v15;
    struct s_144c31820_33 *v11;
    struct s_144c31820_34 *v12;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c31820_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    if (v3 == 2) {
        v4 = (struct s_144c31820_36 *)sub_143c43eb0(((struct s_1403805c0_0 *)(v1)));
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_144c31820_37 *)sub_14502b780(v4->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_144c31820_35 *)this->f0x8_64;
        v7 = v6->f0x40_32;
        if (v7 != 0) {
            v5->f0x254_32 = v5->f0x254_32 & ~v7;
        }
        v8 = v6->f0x44_32;
        if (v8 == 0) {
            return;
        }
        v9 = ((char *)((void *)v5)) + 596;
        v10 = v8;
    } else {
        if (v3 != 3) {
            return;
        }
        v11 = (struct s_144c31820_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
        if (v11 == NULL) {
            return;
        }
        v12 = (struct s_144c31820_34 *)sub_14528ee90(v11->f0x9c_32);
        if (v12 == NULL) {
            return;
        }
        v13 = (struct s_144c31820_35 *)this->f0x8_64;
        v14 = v13->f0x38_32;
        if (v14 != 0) {
            v12->f0x10_32 = v12->f0x10_32 & ~v14;
        }
        v15 = v13->f0x3c_32;
        if (v15 == 0) {
            return;
        }
        v9 = ((char *)((void *)v12)) + 16;
        v10 = v15;
    }
    *(uint32_u *)v9 = *(uint32_u *)v9 | v10;
    return;
}
