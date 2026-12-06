#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a54ec0.h"
#include "unsorted/140005030.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140787a40.h"
#include "unsorted/140787a70.h"
#include "unsorted/140bb6ed0.h"
#include "unsorted/142a4e410.h"
#include "unsorted/142a54a80.h"

void sub_142a54ec0(struct s_142a54ac0_0 *a1, struct s_142a54ec0_1 *a2, struct s_142a54f00_2 *a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_142a54ac0(a1, a2->f0x0_32);
    if (v1 == -1) {
        return;
    }
    sub_142a54f00(*(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 40), a2->f0x4_32, a3); return;
}

void sub_142a54f00(struct s_142a54f00_0 *a1, uint32_t a2, struct s_142a54f00_2 *a3)
{
    void *v1, *v6;
    uint32_t v2, v3, v5, v8;
    struct s_140787a70_0 *v4;
    struct s_140787a70_0 *v7;
    uint8_t local_20[8];

    v1 = (void *)a1->f0x20_64;
    v2 = (uint32_t)sub_142a4e510(a1->f0x1c_32, v1, a2);
    if (v2 == -1) {
        return;
    }
    sub_140bb70e0(v1 + ((uint64_t)v2 << 7), a3);
    v3 = a3->f0x78_32;
    if (a1->f0x178_32 != v3) {
        v4 = (struct s_140787a70_0 *)sub_140787a40();
        a1->f0x178_32 = v3;
        v5 = a1->f0x194_32;
        *(uint32_u *)local_20 = a1->f0x180_32;
        *(uint32_u *)&local_20[4] = v5;
        sub_140787a70(v4, local_20, (uint8_t)v5);
    }
    if (a1->f0x17c_8 != 0) {
        return;
    }
    v6 = (void *)a1->f0x158_64;
    if ((void *)v6 != &g_14678d1bb && (v6 == NULL || *(uint8_t *)v6 != 0)) {
        v7 = (struct s_140787a70_0 *)sub_140787a40(187);
        a1->f0x17c_8 = 1;
        v8 = a1->f0x198_32;
        *(uint32_u *)local_20 = a1->f0x180_32;
        *(uint32_u *)&local_20[4] = v8;
        sub_140787a70(v7, local_20, (uint8_t)v8);
    }
    return;
}
