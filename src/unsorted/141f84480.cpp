#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f84480.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b1400.h"
#include "unsorted/1403731f0.h"
#include "unsorted/144f3a9e0.h"
#include "unsorted/14505b0d0.h"

void class_1461fb7d0::vf16(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    struct s_141f84480_33 *v1;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v13, v14, v16, v17;
    void *v5, *v8, *v9, *v12, *v15, *v18;
    uint8_t local_40[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v1 = (struct s_141f84480_33 *)sub_1403744e0(((void *)(*(uint64_u *)&local_40[8])));
    v2 = v1->f0x4_32;
    if (v2 != 3) {
        if (v2 != 2) {
            if (v2 != 1) {
                return;
            }
            v3 = a2->f0x4_32;
            v4 = v1->f0x0_32;
            a2->f0x4_32 = v3 + 1;
            v5 = ((char *)((void *)a2)) + (uint64_t)v3 * 12;
            *(uint32_u *)(((char *)(v5)) + 8) = 0x98e1750c;
            *(uint32_u *)(((char *)(v5)) + 12) = v4;
            *(uint16_u *)(((char *)(v5)) + 16) = 7936;
            v6 = v1->f0x0_32;
            v7 = a3->f0x4_32;
            v8 = ((char *)((void *)a3)) + (uint64_t)v7 * 12;
            a3->f0x4_32 = v7 + 1;
            *(uint32_u *)(((char *)(v8)) + 8) = 0x98e1750c;
            *(uint32_u *)(((char *)(v8)) + 12) = v6;
            *(uint8_t *)(((char *)(v8)) + 16) = 0;
            v9 = ((char *)(v8)) + 17;
        } else {
            v10 = a2->f0x4_32;
            v11 = v1->f0x0_32;
            a2->f0x4_32 = v10 + 1;
            v12 = ((char *)((void *)a2)) + (uint64_t)v10 * 12;
            *(uint32_u *)(((char *)(v12)) + 8) = 0x7aaa9f60;
            *(uint32_u *)(((char *)(v12)) + 12) = v11;
            *(uint16_u *)(((char *)(v12)) + 16) = 7938;
            v13 = v1->f0x0_32;
            v14 = a3->f0x4_32;
            v15 = ((char *)((void *)a3)) + (uint64_t)v14 * 12;
            a3->f0x4_32 = v14 + 1;
            *(uint32_u *)(((char *)(v15)) + 8) = 0x7aaa9f60;
            *(uint32_u *)(((char *)(v15)) + 12) = v13;
            *(uint8_t *)(((char *)(v15)) + 16) = 2;
            v9 = ((char *)(v15)) + 17;
        }
    } else {
        v16 = v1->f0x0_32;
        v17 = a2->f0x4_32;
        v18 = ((char *)((void *)a2)) + (uint64_t)v17 * 12;
        a2->f0x4_32 = v17 + 1;
        *(uint32_u *)(((char *)(v18)) + 8) = 0x2deefadd;
        *(uint32_u *)(((char *)(v18)) + 12) = v16;
        *(uint8_t *)(((char *)(v18)) + 16) = 4;
        v9 = ((char *)(v18)) + 17;
    }
    *(uint8_t *)v9 = 31;
    return;
}
