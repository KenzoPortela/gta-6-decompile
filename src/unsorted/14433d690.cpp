#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433d690.h"
#include "unsorted/140007b80.h"
#include "unsorted/140057970.h"
#include "unsorted/142e5d230.h"

void class_14638aeb0::vf2(struct s_140007b80_0 *a2)
{
    uint16_t v1;
    struct s_14433d690_32 *v2, *v6, *v12;
    uint64_t v3, v4, v5, v7, v10, v14, v15, v16;
    void *v8, *v11;
    int32_t v9, v13;

    v1 = this->f0x40_16;
    if (this->f0x30_8 == 0) {
        if (v1 == 0) {
            return;
        }
        v2 = (struct s_14433d690_32 *)this->f0x38_64;
        v3 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v3) != 0) {
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) {
                return;
            }
        }
        v4 = v1;
    } else {
        if (v1 == 0) {
            return;
        }
        v2 = (struct s_14433d690_32 *)this->f0x38_64;
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 > -1 ? v7 : ~v7 + v5;
            v6 = (struct s_14433d690_32 *)(v9 < 0 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v6->f0x0_32 != 0) {
            return;
        }
        v4 = v1;
    }
    do {
        v10 = v4 >> 1;
        v11 = ((char *)((void *)v2)) + (v10 << 4);
        v12 = ((struct s_140057970_32 *)(((char *)(v11)) + 16));
        v13 = *(uint32_u *)v11;
        v4 = v13 > -1 ? v10 : ~v10 + v4;
        v2 = v13 < 0 ? v12 : v2;
    } while ((int64_t)v4 > 0);
    v14 = v2->f0x8_64;
    v15 = a2->f0x0_64;
    v16 = a2->f0x8_64;
    if (v15 == 0) {
        ((fn_t)v16)(0, v14, v14, v12); return;
    }
    ((fn_t)v16)(v15, 0, v14, v12); return;
}
