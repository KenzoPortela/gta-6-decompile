#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2af00.h"
#include "unsorted/142d2add0.h"
#include "unsorted/142d2ae80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_14636a4e0 *class_14636a4e0::vf4()
{
    struct class_14636a4e0 *v1;
    void *v2, *v4, *v6, *v10;
    uint32_t v3, v8, v11, v12;
    uint64_t v5, v7, v9, v13;

    v1 = (struct class_14636a4e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636a4e0 *)(v1))->ctor(((void *)((uint8_t)VCALL(v2, 2)(v2, 0xba829ff8)   != 0 ? (uint64_t)v2 : 0)));
    }
    v3 = this->f0x1c_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x20_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 == NULL) goto continue_b12;
            v7 = VCALL(v6, 4)(v6);
            if (v7 == 0) goto continue_b12;
            v8 = v1->f0x1c_32;
            if (v8 != v1->f0x18_32) {
                v9 = v8;
                v10 = (void *)v1->f0x20_64;
            } else {
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                v12 = v1->f0x1c_32;
                if (v12 != 0) {
                    memcpy(v10, ((void *)(v1->f0x20_64)), (uint64_t)v12 << 3);
                }
                v13 = v1->f0x20_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                v1->f0x20_64 = (uint64_t)v10;
                v1->f0x18_32 = v11;
                v9 = v1->f0x1c_32;
            }
            v1->f0x1c_32 = v9 + 1;
            *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
        continue_b12:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}
