#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f66b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140115aa0.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/14053aac0.h"
#include "unsorted/1451c4210.h"
#include "unsorted/1452d5b70.h"
#include "unsorted/145347830.h"

void class_1461fb4c0::vf16(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    uint32_t v1, v2, v5, v11, v12, v14, v15, v17, v18, v20;
    void *v3, *v6, *v7, *v10, *v13, *v16, *v19;
    struct s_1417f66b0_32 *v4;
    uint64_t v8, v9, v21;
    uint8_t local_4c[12];

    v1 = this->f0x74_32;
    if (v1 != 0) {
        v2 = a2->f0x4_32;
        a2->f0x4_32 = v2 + 1;
        v3 = ((char *)((void *)a2)) + (uint64_t)v2 * 12;
        *(uint32_u *)(((char *)(v3)) + 8) = 0x2deefadd;
        *(uint32_u *)(((char *)(v3)) + 12) = v1;
        *(uint16_u *)(((char *)(v3)) + 16) = 7940;
    }
    *(ptr_u *)&local_4c[4] = this;
    v4 = (struct s_1417f66b0_32 *)this->f0x78_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x8_64;
    v7 = ((char *)((void *)a2)) + 8;
    v8 = 0;
    v9 = 0;
    do {
        v10 = ((char *)(v6)) + v8;
        v11 = *(uint32_u *)(((char *)(v10)) + 24);
        if (v11 != 0) {
            v12 = a2->f0x4_32;
            a2->f0x4_32 = v12 + 1;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 12;
            *(uint32_u *)v13 = 0x2deefadd;
            *(uint32_u *)(((char *)(v13)) + 4) = v11;
            *(uint16_u *)(((char *)(v13)) + 8) = 7940;
        }
        v14 = *(uint32_u *)(((char *)(v10)) + 16);
        if (v14 != 0) {
            v15 = a2->f0x4_32;
            a2->f0x4_32 = v15 + 1;
            v16 = ((char *)(v7)) + (uint64_t)v15 * 12;
            *(uint32_u *)v16 = 0x2deefadd;
            *(uint32_u *)(((char *)(v16)) + 4) = v14;
            *(uint16_u *)(((char *)(v16)) + 8) = 7940;
        }
        sub_1417f6820(local_4c, *(uint32_u *)(*(uint64_u *)&local_4c[4] + 128), v9);
        v17 = a2->f0x4_32;
        v18 = *(uint32_u *)local_4c;
        v8 = v8 + 28;
        a2->f0x4_32 = v17 + 1;
        v19 = ((char *)(v7)) + (uint64_t)v17 * 12;
        *(uint32_u *)v19 = 0x7aaa9f60;
        *(uint32_u *)(((char *)(v19)) + 4) = v18;
        *(uint16_u *)(((char *)(v19)) + 8) = 7938;
        v20 = a3->f0x4_32;
        a3->f0x4_32 = v20 + 1;
        v21 = (uint64_t)a3 + 8 + (uint64_t)v20 * 12;
        *(uint32_u *)v21 = 0x7aaa9f60;
        *(uint32_u *)(v21 + 4) = v18;
        *(uint16_u *)(v21 + 8) = 7938;
        v9 = (uint32_t)(v9 + 1);
    } while ((uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5 != v8);
    return;
}

void sub_1417f6820(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint8_t local_50[5];
    uint8_t local_48[32];

    if (a2 == 0) {
        *(uint32_u *)a1 = 0;
    } else if (a3 == 0) {
        v1 = a2 * 9;
        *(uint32_u *)a1 = ((v1 >> 11) ^ v1) * 0x8001;
    } else {
        *(uint8_t *)&local_50[4] = 0;
        *(uint32_u *)local_50 = 0;
        sub_145347830(((struct s_1408a0000_0 *)(local_48)), local_50, 5);
        sub_14011ad00(((struct s_1408a0000_0 *)(local_48)), ((void *)("_d%02d")), a3);
        v2 = sub_140115aa0(sub_1452d5b70(*(uint64_u *)local_48, *(uint32_u *)&local_48[28]), a2) * 9;
        *(uint32_u *)a1 = ((v2 >> 11) ^ v2) * 0x8001;
        sub_1451c4210(((struct s_1408a0000_0 *)(local_48)));
    }
    return;
}
