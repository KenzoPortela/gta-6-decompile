#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195c7a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"

void sub_14195c7a0(struct s_14195c800_0 *a1, uint32_t a2, uint64_t a3, struct s_14195c7a0_3 *a4)
{
    struct s_14195c7a0_32 *v1, *v2;
    uint32_t v3, v4;
    uint128_t local_18;

    v1 = (struct s_14195c7a0_32 *)a4->f0x8_64;
    local_18 = *(uint128_u *)a4;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    sub_14195c800(a1, a2, a3, &local_18);
    v2 = (struct s_14195c7a0_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2); return;
            }
        }
    }
    return;
}

struct s_14195c800_0 *sub_14195c800(struct s_14195c800_0 *a1, uint32_t a2, uint32_t a3, struct s_14195c800_3 *a4)
{
    struct s_14195c800_32 *v1, *v2;
    uint32_t v3, v4;

    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    v1 = (struct s_14195c800_32 *)a4->f0x8_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)a4;
    if (v1 == NULL) {
        return a1;
    }
    v1->f0x8_32 = v1->f0x8_32 + 1;
    v2 = (struct s_14195c800_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    return a1;
}
