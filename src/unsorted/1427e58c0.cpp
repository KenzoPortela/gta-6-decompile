#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e58c0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140040120.h"
#include "unsorted/140312660.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427e5890.h"
#include "unsorted/14402c550.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1452459f0.h"

void class_1462f44d0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427e5a40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f44d0__vf2(uint64_t a1, void *a2)
{
    sub_1427e5a40(a2);
    return;
}

uint64_t class_1462f44d0::vf10()
{
    sub_144ec8b40();
    sub_1427e5980(((struct s_1427e5980_0 *)(sub_1452459f0())), 0, 0);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462f44d0__vf19(void)
{
    sub_144ec8b40();
    sub_1427e5980(((struct s_1427e5980_0 *)(sub_1452459f0())), 1, 0); return;
}

void sub_1427e5980(struct s_1427e5980_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;

    if (a1->f0x8_8 != 1 || *(uint64_u *)&g_14983c0e0 == 0) {
        return;
    }
    if (a3 != 0) {
        if (a3 == 2 || a3 == 4) {
            v1 = a1->f0xc_32;
            if (((uint8_t)v1 & 6) != 0) {
                if (a2 == 0) {
                    a1->f0xc_32 = v1 | a3;
                    sub_1427e59f0(a1, a2 ^ 1); return;
                }
                v2 = ~a3 & v1;
                a1->f0xc_32 = v2;
                if (v2 != 0) {
                    return;
                }
                sub_1427e59f0(a1, a2 ^ 1); return;
            }
            v3 = v1;
        } else {
            v3 = a1->f0xc_32;
        }
        if (((v3 != 0) & (v3 != a3)) != 0) {
            return;
        }
    }
    if (a2 == 0) {
        a1->f0xc_32 = a3;
        sub_1427e59f0(a1, a2 ^ 1); return;
    }
    a1->f0xc_32 = 0;
    sub_1427e59f0(a1, a2 ^ 1); return;
}

void sub_1427e59f0(void *a1, uint8_t a2)
{
    struct s_1427e59f0_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    if (*(uint8_t *)(((char *)(a1)) + 24) == 1) {
        *(uint8_t *)(((char *)(a1)) + 25) = a2;
        return;
    }
    *(uint8_t *)(((char *)(a1)) + 16) = a2;
    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + (v4 << 3));
        if (*(uint8_t *)(((char *)(v5)) + 1888) == 1) {
            *(uint8_t *)(((char *)(v5)) + 1875) = a2 ^ 1;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return;
}

void sub_1427e5a40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917d70;
    return;
}
