#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142de5520.h"
#include "unsorted/140001000.h"
#include "unsorted/14006cfb0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/1412482a0.h"
#include "unsorted/141857a20.h"
#include "unsorted/141a90df0.h"

void sub_142de5520(struct s_142de5520_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14006cfb0_0 *v1;
    struct s_142de55e0_0 *v2;

    if (a1->f0x190_32 == a2) {
        return;
    }
    a1->f0x190_32 = a2;
    VCALL(a1, 55)(a1);
    sub_141a90f20(a1, a3, 0);
    sub_141857b00(a1);
    sub_1412482a0(a1);
    v1 = (struct s_14006cfb0_0 *)VCALL(a1, 71)(a1);
    if ((a1->f0x190_32 | 2) != 3) {
        if (v1 != NULL && a1->f0x1a8_8 == 0) {
            sub_141857d80(a1, v1, 1); return;
        }
    } else {
        v2 = (struct s_142de55e0_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_142de55e0(v2);
        }
        if (v1 != NULL) {
            sub_141857d80(a1, v1, 0);
        }
        a1->f0x1a9_8 = 0;
    }
    return;
}

int8_t sub_142de55e0(struct s_142de55e0_0 *a1)
{
    uint8_t v1, v5;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x48d_8;
    a1->f0x48d_8 = v1 | 0x10;
    v2 = a1->f0x28_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = 0;
    while ((*(uint32_u *)(*(uint64_u *)(v3 + v4) + 400) | 2) == 3) {
        v4 = v4 + 8;
        if ((uint32_t)v2 << 3 == v4) {
            return v1;
        }
    }
    v5 = v1 & 0xef;
    a1->f0x48d_8 = v5;
    return v5;
}
