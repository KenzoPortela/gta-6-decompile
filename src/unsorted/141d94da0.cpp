#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d94da0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400c70c0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1418f2ff0.h"
#include "unsorted/141d94e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/145810bd0.h"

void class_14639aa60::sub_141d94da0(struct class_14639f060 *a2, struct s_1400095e0_35 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v7;
    struct s_141d94da0_32 *v3;
    struct s_141d94da0_33 *v8;

    v1 = this->f0xc8_32;
    if (v1 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 192)));
        v2 = this->f0xc8_32;
    } else {
        v3 = ((struct s_141d94da0_32 *)(*(ptr_u *)(this->f0xc0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_141d94da0_32 *)(v3->f0x30_64))) {
            if (v3->f0x0_64 == (uint64_t)a2) {
                return;
            }
        }
        v2 = v1;
    }
    v4 = this->f0xd0_32 + 1;
    this->f0xd0_32 = v4;
    if (v4 == (uint32_t)v2 && this->f0xd7_8 != 0) {
        v5 = sub_1400f6200(v2);
        sub_141d94e80(((struct s_1413b7a60_0 *)(((char *)((void *)this)) + 192)), (uint32_t)v5);
        v2 = this->f0xc8_32;
    }
    v6 = this->f0xc0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % (uint32_t)v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_141d94da0_33 *)sub_144f97130(56);
    if (v8 != NULL) {
        v8->f0x0_64 = (uint64_t)a2;
        *(v256_u *)(((char *)((void *)v8)) + 8) = *(v256_u *)a3;
        v8->f0x28_64 = a3->f0x20_64;
        v8->f0x30_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}
