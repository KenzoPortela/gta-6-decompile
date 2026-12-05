#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f5860.h"
#include "unsorted/140008d40.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403db3f0.h"
#include "unsorted/140bc59f0.h"
#include "unsorted/140bc5c60.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"

void sub_1456f5860(struct class_14654ceb0 *a1)
{
    uint16_t v1;
    void *v2, *v5, *v8;
    uint64_t v3;
    uint8_t v4, v7;
    uint32_t v6;

    if (a1->f0x60_32 == 1) {
        return;
    }
    a1->f0x64_32 = 0;
    a1->f0x60_32 = 0;
    v1 = a1->f0x58_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x50_64;
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v3;
            v6 = *(uint32_u *)(((char *)(v5)) + 20);
            if (v6 == 4) {
                v4 = 1;
            } else if (v6 == 1) {
                v4 = *(uint32_u *)(((char *)(v5)) + 16) != 0 ? 1 : (uint32_t)v4;
            }
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
        v7 = v4 & 1;
    } else {
        v7 = 0;
    }
    sub_1456f5950(a1->f0x40_64, a1->f0x4a_16);
    a1->f0x40_64 = a1->f0x50_64;
    a1->f0x48_32 = a1->f0x58_32;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    sub_1456f5a70(((struct s_1456f5a70_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0x18_8 = v7;
    a1->f0x98_8 = 1;
    a1->f0x68_32 = 3;
    v8 = (void *)a1->f0x10_64;
    if (v8 != NULL) {
        VCALL(v8, 3)(v8); return;
    }
    return;
}

int8_t class_14654ceb0::vf10()
{
    sub_1456f59a0(this);
    return 1;
}

void sub_1456f5950(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_1403c9020(((struct s_140008d40_0 *)(a1 + v1)));
        v1 = v1 + 32;
    } while ((uint32_t)a2 << 5 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1456f59a0(struct class_14654ceb0 *a1)
{
    void *v1;

    if (a1->f0x60_32 != 1) {
        a1->f0x58_16 = 0;
        a1->f0x64_32 = 0;
        a1->f0x60_32 = 0;
        v1 = (void *)sub_1456f5a10();
        VCALL(v1, 10)(v1, a1->f0x38_32, ((char *)((void *)a1)) + 80, 28, ((char *)((void *)a1)) + 96);
        a1->f0x68_32 = 1;
    }
    return;
}

void class_14654d870__vf10(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    sub_1456f5a20(((struct s_14007c4d0_32 *)(a5)), a2, a3, a4); return;
}

uint64_t sub_1456f5a10(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1498c0f20;
    return VCALL(v1, 6)(v1);
}

int32_t sub_1456f5a20(struct s_140bc5c60_1 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    local_24 = a4;
    local_18 = a3;
    local_28 = a2;
    sub_140bc5c60(&local_20, a1, &local_28, &local_18, ((uint64_t)(&local_24)));
    v1 = (struct s_141897a70_0 *)local_20;
    sub_141897a40(v1);
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
}

void sub_1456f5a70(struct s_1456f5a70_0 *a1)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (struct s_1403c9020_0 *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint32_t)v1 << 5;
        for (;;) {
            sub_1403c9020(v3);
            if (v4 == 32) break;
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 32));
            v4 = v4 - 32;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
