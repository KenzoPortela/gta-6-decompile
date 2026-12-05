#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0c560.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141bf2af0.h"
#include "unsorted/142838450.h"
#include "unsorted/143cb2460.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14576b4c0.h"
#include "unsorted/1458356b0.h"
#include "unsorted/145841b30.h"
#include "unsorted/1459df040.h"
#include "unsorted/145f3c870.h"

void class_14653ec90__vf1_off1(struct s_141d0c560_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v8;
    uint8_t v2;
    bool v3;
    struct s_1458356b0_0 *v7;
    struct s_1458356b0_0 *v9;
    uint8_t local_50[40];
    uint64_t local_28;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_142838bf0((void *)a1 + 160, v1);
    sub_14576ba30(a1, v1);
    *(ptr_u *)local_50 = a1;
    sub_1459df040(local_50);
    v2 = *(uint8_t *)(sub_144e59150(*(uint32_u *)(v1 + 156)) + 43);
    v3 = ((((v2 & 2) == 0) | v2) & 1) == 0;
    if (v3) {
        sub_1450bc1b0(&g_14a02dfc8, v1);
        v4 = v1 + 177;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x40;
    } else {
        v5 = v1 + 177;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xbf;
    }
    sub_143cb26e0(a1->f0x8_64);
    *(ptr_u *)local_50 = &local_28;
    *(ptr_u *)&local_50[8] = (void *)sub_143cb2730;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_50);
    if (!v3) {
        return;
    }
    *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
    sub_145842280(a1, &local_50[8]);
    *(ptr_u *)local_50 = a1;
    v6 = (void *)a1 + 4928;
    if ((void *)v6 != local_50) {
        *(uint128_u *)v6 = *(uint128_u *)local_50;
    }
    v7 = *(ptr_u *)&local_50[32];
    if (v7 != NULL) {
        sub_1458356b0(v7, local_50);
    }
    *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
    sub_145f3c870(a1, &local_50[8]);
    *(ptr_u *)local_50 = a1;
    v8 = (void *)a1 + 4968;
    if ((void *)v8 != local_50) {
        *(uint128_u *)v8 = *(uint128_u *)local_50;
    }
    v9 = *(ptr_u *)&local_50[32];
    if (v9 != NULL) {
        sub_1458356b0(v9, local_50);
    }
    sub_141bf2af0(&g_14ab63370, v6);
    sub_141bf2af0(&g_14ab633b0, v8);
    return;
}
