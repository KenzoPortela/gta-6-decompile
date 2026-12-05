#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf5830.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140014c20.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/14185a690.h"
#include "unsorted/1422f3600.h"

void sub_145bf5830(uint32_t a1, void *a2, struct s_145bf5830_2 *a3)
{
    uint32_t v1, v7, v8;
    uint64_t v2;
    void *v3, *v5;
    struct s_145bf5830_32 *v4;
    struct s_145bf5830_33 *v6;
    uint64_t local_18;

    v1 = (uint32_t)sub_14185a690(a1, a2, *(uint32_u *)a3->f0x0_64);
    v2 = (uint64_t)(v1 >> 4) * 400 + (uint64_t)a2 + (uint64_t)(v1 & 0xf) * 24;
    if (v1 == -1) {
        return;
    }
    v3 = (void *)(v2 + 32);
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)v4->f0x8_32 < 1) {
        return;
    }
    v4->f0x8_32 = v4->f0x8_32 + 1;
    v5 = *(ptr_u *)((v1 != -1 ? v2 + 16 : 0) + 8);
    v6 = *(ptr_u *)v3;
    if (v5 != NULL) {
        local_18 = a3->f0x1b8_64;
        sub_145bf58e0(v5, a3, &local_18);
    }
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    return;
}

void sub_145bf58e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422f4300;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1415404e0(a1, a2, local_20, 0);
    return;
}
