#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c5610.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145204f00.h"

void sub_1455c5610(struct class_14653e240 *a1)
{
    int32_t v1;
    void *v2;
    struct s_1455c5610_32 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = a1->f0x234_32;
    if (v1 >= 0) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_1455c5610_32 *)sub_1450f21c0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_144ead4e0(v3->f0x8_64, v3->f0x28_64);
    }
    if ((uint8_t)v4 != 0) {
        v5 = v1;
        a1->f0x234_32 = v5 & 0x7fffffff;
        return;
    }
    if (*(uint8_t *)(a1->f0x860_64 + 342) != 1) {
        v5 = v1;
        a1->f0x234_32 = v5 & 0x7fffffff;
        return;
    }
    if (sub_1450021b0(a1->f0x688_64) == 0) {
        if ((uint8_t)sub_145204f00(v2, 0, 0, 0, 0, 0) == 0) {
            a1->f0x222_8 = a1->f0x222_8 | 0x22;
            return;
        }
        v5 = a1->f0x234_32;
    } else {
        v5 = v1;
    }
    a1->f0x234_32 = v5 & 0x7fffffff;
    return;
}
