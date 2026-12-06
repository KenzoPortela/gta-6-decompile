#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570fb20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1800.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d19fc0.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f81f90.h"

int32_t sub_14570fb20(struct s_14570fb20_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint32_t local_1c;

    v1 = sub_144f81f90(a1->f0x128_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a1->f0x8_64;
    if ((uint8_t)sub_14570fba0(v3) == 0) {
        v4 = sub_140d19fc0(v3);
        sub_1400f1800(a1->f0x128_32, &local_1c);
        if (a1->f0x116_8 != 1) {
            return v2;
        }
        if (((uint8_t)v4 & (uint8_t)sub_142e87280(a1->f0xfc_32, local_1c)) == 1) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_14570fba0(uint64_t a1)
{
    struct s_14570fba0_32 *v1;
    struct s_14570fba0_33 *v2;
    uint8_t v3;

    v1 = (struct s_14570fba0_32 *)sub_144edb7b0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_14570fba0_33 *)v1->f0x1be8_64;
        if (v2 != NULL) {
            v3 = 1;
            if (v2->f0x28_32 == 4) {
                return v3;
            }
        }
    }
    return 0;
}
