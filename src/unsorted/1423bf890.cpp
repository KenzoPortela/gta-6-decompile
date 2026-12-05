#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423bf890.h"
#include "unsorted/140005d90.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14031f560.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590d30.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/1406affb0.h"
#include "unsorted/141140650.h"
#include "unsorted/1419984e0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141b17990.h"
#include "unsorted/14225ee90.h"
#include "unsorted/1422bd6b0.h"
#include "unsorted/1422cb6e0.h"
#include "unsorted/1423315f0.h"
#include "unsorted/142334310.h"
#include "unsorted/142a823d0.h"
#include "unsorted/142a82410.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457e5680.h"
#include "unsorted/14583ef00.h"
#include "unsorted/1458696b0.h"

void sub_1423bf890(struct s_1423bf890_0 *a1)
{
    struct s_1423bf890_32 *v1;
    struct s_1423bf890_33 *v2;
    struct s_1405932b0_0 *v3;
    void *v4, *v5;
    bool v6;
    struct class_14619e180 *v7;
    struct s_142a823d0_0 *v8;
    struct s_1423bf890_34 *v9;
    uint64_t v10;
    struct s_140591110_0 *v11;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_120[32];
    uint8_t local_100[196];

    sub_144ec8b40();
    v1 = (struct s_1423bf890_32 *)sub_1411407a0();
    v2 = ((struct s_14012ac20_32 *)(*(ptr_u *)&g_149e24e10));
    *(v256_u *)local_100 = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_100[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[192] = 1;
    *(uint32_u *)local_100 = 0x99deb9c4;
    *(ptr_u *)&local_120[16] = local_100;
    *(uint64_u *)&local_120[24] = 1;
    sub_140593210(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140593400_0 *)(local_138)), local_100, 1);
    v3 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_138[8]));
    v4 = *(ptr_u *)local_138;
    sub_1405932b0(v3);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        a1->f0x113a_8 = 1;
        return;
    }
    if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, 0xc44a10d7) == 0) {
        if ((a1->f0x113b_8 & 1) == 0) {
            v5 = ((char *)((void *)a1)) + 4411;
            goto L_b3;
        }
        v5 = ((char *)((void *)a1)) + 4411;
    } else {
        sub_1406affb0(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, local_138, 0xc44a10d7);
        v6 = *(uint32_u *)local_138 != 0x4aa67983;
        a1->f0x113b_8 = v6;
        if (!v6) {
            v5 = ((char *)((void *)a1)) + 4411;
            goto L_b3;
        }
        v5 = ((char *)((void *)a1)) + 4411;
    }
    v7 = (struct class_14619e180 *)sub_144f97130(112);
    ((struct class_14619e180 *)(v7))->ctor(v4);
    a1->f0x1118_64 = (uint64_t)v7;
    *(ptr_u *)&local_138[8] = v7;
    *(ptr_u *)local_138 = (void *)&g_1461cbd30;
    local_13c = 0x99deb9c4;
    sub_14583ef00(v1, ((uint64_t)(local_138)), &local_13c);
    *(ptr_u *)local_120 = (void *)&g_146316e20;
    *(uint64_u *)&local_120[8] = 0xffffffffa1f8f82a;
    local_140 = 0x99deb9c4;
    sub_14583ef00(v1, ((uint64_t)(local_120)), &local_140);
    a1->f0x0_32 = *(uint32_u *)&local_120[12];
L_b3:
    v8 = (struct s_142a823d0_0 *)sub_140593240(v4);
    if (v8 == NULL) {
        a1->f0x113a_8 = 1;
        return;
    }
    local_144 = 0xbb2a086;
    v9 = (struct s_1423bf890_34 *)sub_1423bfb60(sub_142a82410(((struct s_140592fb0_34 *)(v8)), &local_144));
    if (v9 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, "INPUT_FEED_INTERACT_HOLD",   &v10);
        v9->f0x220_64 = v10;
    }
    sub_142331c00(local_138);
    v11 = (struct s_140591110_0 *)sub_142a823d0(v8, local_138);
    if (v11 != NULL) {
        ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_120))->ctor(0);
        sub_140591110(v11, ((uint64_t)(local_120)));
        if (*(uint8_t *)v5 == 1) {
            ((struct class_146196730 *)((struct class_146196730 *)local_138))->ctor(v11, 0);
            local_148 = 0x99deb9c4;
            sub_14583ef00(v1, ((uint64_t)(local_138)), &local_148);
        }
    }
    a1->f0x113a_8 = 1;
    return;
}

uint64_t sub_1423bfb10(void)
{
    struct s_14583ef00_0 *v1;
    uint32_t local_c;
    uint64_t local_8;

    sub_144ec8b40();
    v1 = (struct s_14583ef00_0 *)sub_1411407a0();
    local_8 = (uint64_t)&g_146316ac0;
    local_c = 0x99deb9c4;
    return sub_14583ef00(v1, ((uint64_t)(&local_8)), &local_c);
}

void sub_1423bfb50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468837b8;
    return;
}

void *sub_1423bfb60(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1422cb6e0(local_14);
        v1 = (uint8_t)VCALL(a1, 3)(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
