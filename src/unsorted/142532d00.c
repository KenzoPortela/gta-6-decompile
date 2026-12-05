#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142532d00.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140531240.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14246e7c0.h"
#include "unsorted/1425395a0.h"
#include "unsorted/142539760.h"

void sub_142532d00(struct s_142532d00_0 *a1, struct s_142532d00_1 *a2, struct s_1425395a0_2 *a3)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x4_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        for (;;) {
            if ((uint8_t)sub_141019100(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + (v2 << 3)) + 24), a2->f0x20_32) != 0) {
                sub_1425395a0(a1, (uint32_t)v2, a3);
            }
            if (v2 > 0) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    v3 = a2->f0x2c_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x30_64;
        v5 = 0;
        do {
            sub_142539760(*(uint32_u *)(*(uint64_u *)(v4 + v5) + 32), (void *)a1 + 32);
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    return;
}

void sub_142532d90(void *a1, struct s_142532d00_1 *a2)
{
    struct s_1425395a0_2 *v1;

    v1 = *(ptr_u *)a1;
    sub_14246e7c0((void *)v1 + 1184, a2);
    sub_142532d00((void *)v1 + 1872, a2, v1); return;
}
