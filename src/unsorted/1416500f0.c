#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416500f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401013c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/140d2c120.h"
#include "unsorted/140eca180.h"
#include "unsorted/14516b7d0.h"

void sub_1416500f0(struct s_1416500f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        sub_141650120((void *)a1 + 32, a1->f0x18_64, v1);
        a1->f0x14_32 = 0;
    }
    return;
}

void sub_141650120(struct s_141650120_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141650150(a2, a3);
    a1->f0x4_32 = v1;
    if (v1 != 0) {
        a1->f0x0_8 = 1;
    }
    return;
}

int32_t sub_141650150(void *a1, int64_t a2)
{
    return sub_141650160(a1, a2);
}

int32_t sub_141650160(void *a1, int32_t a2)
{
    uint32_t v1, v3;
    struct class_146526900 *v2;
    struct s_141650160_32 *v4;
    int32_t v5;
    uint8_t v6;
    uint64_t local_30;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1491f9070;
        if ((uint8_t)v2->vt->vf5(v2)   == 0) {
            v1 = 0;
        } else {
            v3 = *(uint32_u *)&g_1491ccf40 + 1;
            *(uint32_u *)&g_1491ccf40 = v3;
            v4 = (struct s_141650160_32 *)v2->vt->vf4(v2);
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v4->f0x8_32 = v3;
                v4->f0x28_32 = 0;
                v5 = a2 < 1024 ? a2 : 1024;
                v4->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                memcpy((void *)v4 + 208, a1, (int64_t)v5 << 4);
                v4->f0x40d0_32 = v5;
                v4->f0x70e0_32 = 0;
                v4->f0xc0_32 = *(uint32_u *)&g_14abbef44;
                v4->f0xc8_32 = 0;
                v4->f0x20_32 = 0;
                v6 = v4->f0xcd_8;
                v4->f0xcd_8 = v6 == 1 ? 2 : v6;
                sub_14516b880(&local_30);
                sub_140256540(*(uint64_u *)local_30, v4);
                sub_14516b870();
                sub_1402564f0();
                v1 = v3;
            }
        }
    }
    return v1;
}
