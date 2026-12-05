#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db77b0.h"
#include "unsorted/140004380.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/142ba7920.h"
#include "unsorted/142ba7990.h"
#include "unsorted/144eb7710.h"
#include "unsorted/144f27ff0.h"

void sub_144db77b0(struct class_14633bc60 *a1, int8_t a2)
{
    struct s_144db77b0_32 *v1;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_144eb7710((void *)a1 + ((int64_t)a2 << 4) + 32);
    local_40 = (uint64_t)a1;
    v1 = (struct s_144db77b0_32 *)sub_144db7840(a1->f0x8_64);
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142ba7920;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_144f28190(v1->f0x78_64, (uint8_t)a2, local_38);
    sub_144db78b0(*(uint64_u *)(sub_144db7840(a1->f0x8_64) + 120), (uint8_t)a2);
    return;
}

void *sub_144db7840(void *a1)
{
    uint64_t v1;

    v1 = sub_144db7870(a1);
    return *(ptr_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b50 + 192) << 3) + 16);
}

uint64_t sub_144db7870(void *a1)
{
    uint64_t v1;
    int32_t v2;
    uint8_t v3;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3 + 1;
    v2 = 0xff000000;
    do {
        v3 = *(uint8_t *)(a1 + ((v2 >> 24) + v1) + 24);
        v2 = v2 + 16777216;
    } while (v3 == 30);
    return *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v3 << 3) + 160) + 24);
}

void sub_144db78b0(void *a1, uint8_t a2)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142ba7990;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f28190(a1, a2, local_20);
    return;
}
