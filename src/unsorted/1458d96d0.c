#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d96d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1407a0c50.h"
#include "unsorted/1409e87f0.h"
#include "unsorted/140a85da0.h"
#include "unsorted/144534be0.h"
#include "unsorted/144534d00.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145069f10.h"
#include "unsorted/145547080.h"
#include "unsorted/145811c60.h"
#include "unsorted/1458d9930.h"

void sub_1458d96d0(struct s_1458d96d0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_145811de0(a1, 0);
    sub_1458d9800(a1->f0x9c_32);
    sub_1458d97a0(a1->f0x9c_32);
    sub_1458d9850(a1);
    ((void (*)(FD_ANYARGS))sub_1458d9740)(a1->f0x9c_32,   &v1);
    v2 = (v1 & 0xffffffffffffff00) | a1->f0xfa_8;
    if ((uint8_t)(v2 - 5) < 2) {
        ((uint128_t (*)(FD_ANYARGS))sub_144534be0)(a1,   &v3);
        v2 = (v3 & 0xffffffffffffff00) | a1->f0xfa_8;
    }
    if ((uint8_t)v2 == 1) {
        sub_144534c20(a1); return;
    }
    return;
}

void sub_1458d9740(uint32_t a1)
{
    struct s_1458d9740_32 *v1;

    v1 = (struct s_1458d9740_32 *)sub_1458d9770(sub_14506c3d0(a1));
    if (v1 != NULL) {
        v1->f0xf8_32 = 0;
    }
    return;
}

uint64_t sub_1458d9770(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0xcadd9676);
}

void sub_1458d97a0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144ec34b0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144ec35f0(v1, 9, 0);
    sub_1458d97e0(v1 + 48); return;
}

int32_t sub_1458d97e0(struct s_1458d97e0_0 *a1)
{
    a1->f0x10_64 = 0x3fff00003fff;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    return 0;
}

void sub_1458d9800(uint32_t a1)
{
    struct s_1458d9800_32 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_1458d9800_32 *)sub_1407a0c50(sub_14506c3d0(a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x78_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_144534d00(*(uint64_u *)((void *)v1 + v3 + 104));
            v3 = v3 + 8;
        } while ((uint64_t)((int64_t)v2 << 3) != v3);
    }
    return;
}

void sub_1458d9850(struct s_1458d9850_0 *a1)
{
    void *v1, *v2, *v3;
    uint128_t local_28;

    sub_140a86170(a1, 14, 0.0f);
    sub_140a86170(a1, 13, 0.0f);
    sub_144ec35b0(a1, 13, 0);
    local_28 = 0;
    sub_145547080(sub_14506c3d0(a1->f0x9c_32), &local_28);
    sub_1458d9900(a1->f0x9c_32, 0.0f);
    v1 = (void *)sub_1404cba40(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        v3 = (void *)sub_144dd9c70(VTCALL(v2, 44)(v1, v2), 0x431375e1);
        if (v3 != NULL) {
            VCALL(v3, 1)(v3); return;
        }
    }
    return;
}

void sub_1458d9900(uint32_t a1, float a2)
{
    struct s_1458d9900_32 *v1;

    v1 = (struct s_1458d9900_32 *)sub_1458d9930(a1);
    if (v1 != NULL) {
        v1->f0x650_32 = as_u32(a2);
    }
    return;
}
