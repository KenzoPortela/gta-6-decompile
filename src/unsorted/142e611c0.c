#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e611c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057970.h"
#include "unsorted/140073030.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/142e613c0.h"

void sub_142e611c0(struct s_142e61220_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    if (a1 != NULL) {
        sub_142e611d0(a1, a2, a3, a4); return;
    }
    return;
}

void sub_142e611d0(struct s_142e61220_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_142e611d0_32 *v1;
    struct s_142e611d0_33 *v2;

    v1 = (struct s_142e611d0_32 *)sub_142e61220(a1, 0x623c9554);
    if (v1 != NULL) {
        v2 = (struct s_142e611d0_33 *)v1->f0x10_64;
        sub_142e612f0(v2->f0x10_64, v2->f0x18_16, a2, a3, a4);
    }
    return;
}

void *sub_142e61220(struct s_142e61220_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_142e61220_32 *v2, *v6;
    uint64_t v3, v4, v5, v7, v10;
    void *v8, *v11, *v13;
    uint32_t v9, v12;

    v1 = a1->f0x80_16;
    if (a1->f0x70_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_142e61220_32 *)a1->f0x78_64;
        v3 = 0;
        while (*(uint32_u *)((void *)v2 + v3) != a2) {
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) {
                return NULL;
            }
        }
        v4 = v1;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_142e61220_32 *)a1->f0x78_64;
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_142e61220_32 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v6->f0x0_32 != a2) {
            return NULL;
        }
        v4 = v1;
    }
    do {
        v10 = v4 >> 1;
        v11 = (void *)v2 + (v10 << 4);
        v12 = *(uint32_u *)v11;
        v4 = v12 >= a2 ? v10 : ~v10 + v4;
        v2 = (struct s_142e61220_32 *)(v12 < a2 ? (uint64_t)v11 + 16 : (uint64_t)v2);
    } while ((int64_t)v4 > 0);
    v13 = (void *)v2->f0x8_64;
    if (v13 != NULL) {
        return v13;
    }
    return NULL;
}

void sub_142e612f0(void *a1, uint16_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_92;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[40];

    local_91 = 0;
    local_92 = a4;
    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = a5;
            v3 = *(ptr_u *)(a1 + v1);
            *(uint64_u *)local_68 = a3;
            *(ptr_u *)&local_68[8] = &local_92;
            *(ptr_u *)&local_68[16] = &local_91;
            *(uint64_u *)&local_68[24] = v2;
            local_90 = (uint64_t)v3;
            *(ptr_u *)&local_68[32] = &local_90;
            *(ptr_u *)local_88 = local_68;
            *(ptr_u *)&local_88[8] = (void *)sub_142e613c0;
            *(ptr_u *)&local_88[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            VCALL(v3, 2)(v3, local_88, &local_90);
            v1 = v1 + 8;
        } while ((uint32_t)a2 << 3 != v1);
    }
    return;
}
