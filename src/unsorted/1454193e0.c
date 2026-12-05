#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454193e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140133020.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140901c60.h"

int8_t sub_1454193e0(struct s_1454193e0_0 *a1, struct s_140908fa0_0 *a2, struct s_1454193e0_2 *a3, struct s_1454193e0_3 *a4)
{
    int32_t v1, v2, v4, v12, v14, v19;
    uint32_t v3, v6, v13;
    void *v5, *v9, *v10, *v16, *v17;
    uint64_t v7;
    int64_t v8, v15;
    uint16_t v11, v18;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x14_32;
    if (v1 < 2) {
        return 0;
    }
    v2 = a4->f0x4_32;
    if (v2 >= v1) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v3;
        return 1;
    }
    v4 = a4->f0x8_32;
    if (v4 < 1) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v3;
        return 1;
    }
    v5 = (void *)a3 + 32;
    if (a4->f0xc_8 != 0) {
        v6 = v2;
        v7 = 1;
        for (;;) {
            v8 = v6;
            sub_140908fa0(a2, a3, v8, a4->f0x0_32);
            sub_140908f10(a3, v6);
            v9 = v5 + (v8 << 6);
            v10 = v9 + 40;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
            v11 = *(uint32_u *)(v9 + 24);
            if ((v11 >> 9) & 1) {
                a3->f0x2030_8 = a3->f0x2030_8 | 1;
            }
            if ((v11 >> 12) & 1) {
                a3->f0x2031_8 = a3->f0x2031_8 | 0x80;
            }
            a1->f0x8_32 = v6;
            v12 = v6 + 1;
            if (v12 >= v1) {
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x0_32 = v3;
                return 1;
            }
            if ((int32_t)v7 >= v4) {
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x0_32 = v3;
                return 1;
            }
            v6 = v12;
            v7 = (uint32_t)(v7 + 1);
        }
    }
    v13 = v2;
    v14 = 0;
    do {
        v15 = v13;
        v16 = v5 + (v15 << 6);
        v17 = v16 + 40;
        if ((*(uint8_t *)v17 & 1) == 0) {
            sub_140908fa0(a2, a3, v15, a4->f0x0_32);
            sub_140908f10(a3, v13);
            *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
            v18 = *(uint32_u *)(v16 + 24);
            if ((v18 >> 9) & 1) {
                a3->f0x2030_8 = a3->f0x2030_8 | 1;
            }
            if ((v18 >> 12) & 1) {
                a3->f0x2031_8 = a3->f0x2031_8 | 0x80;
            }
            a1->f0x8_32 = v13;
            v14 = v14 + 1;
        }
        v19 = v13 + 1;
        if (v19 >= v1) {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x0_32 = v3;
            return 1;
        }
        v13 = v19;
    } while (v14 < v4);
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x0_32 = v3;
    return 1;
}
