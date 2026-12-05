#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418da340.h"
#include "unsorted/140040120.h"
#include "unsorted/14025f410.h"
#include "unsorted/140471330.h"
#include "unsorted/140f271a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eae470.h"
#include "unsorted/145206b00.h"

void sub_1418da340(struct s_1418da340_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1418da340_32 *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    local_58 = local_38;
    if ((uint8_t)sub_145206b00(a1, &local_58, 1) != 0) {
        if (a1->f0x8_16 != 0) {
            v1 = 0;
            do {
                v2 = *(ptr_u *)(a1->f0x0_64 + (v1 << 3));
                sub_1418da3d0(v2->f0x8_64, v2->f0x5c_8, a2, a3);
                v1 = v1 + 1;
            } while (v1 < a1->f0x8_16);
        }
    }
    return;
}

void sub_1418da3d0(struct s_1418da3d0_0 *a1, uint8_t a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    do {
        if (a1->f0x18_8 != 3) goto continue_b3;
        if (sub_144eae890(a1->f0x4_32) == (uint64_t)a3) {
            sub_1418da430(a1, a4); return;
        }
    continue_b3:
        a1 = (void *)a1 + 28;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

int16_t sub_1418da430(struct s_1418da430_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1418da430_32 *v2;
    uint16_t v3;

    v1 = a1->f0x19_8;
    if ((v1 & 1) == a2) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    a1->f0x19_8 = (v1 & 0xfe) | a2;
    v2 = (struct s_1418da430_32 *)sub_1404714f0((uint16_t)a1->f0x0_32);
    if (a2 != 0) {
        v3 = 1;
    } else {
        v3 = 0xffff;
        if (v2->f0x126_16 == 0) {
            return v3;
        }
    }
    v2->f0x126_16 = v2->f0x126_16 + v3;
    return v3;
}
