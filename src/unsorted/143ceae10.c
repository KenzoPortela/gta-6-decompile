#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ceae10.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400535c0.h"
#include "unsorted/141dd2290.h"
#include "unsorted/14322b7e0.h"
#include "unsorted/14322b840.h"
#include "unsorted/14322b8c0.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/14526e340.h"
#include "unsorted/145855030.h"

void sub_143ceae10(uint32_t a1, struct s_143ceae10_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143ceae10_32 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a5;
    v2 = (struct s_143ceae10_32 *)sub_145855030(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) == 0) {
        return;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    *(uint64_u *)local_58 = v3;
    *(uint64_u *)&local_58[8] = v4;
    if (v3 != 0) {
        v5 = sub_14526e340(local_58);
        if (v5 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x38e933fa)   != 0) {
                VCALL(v2, 10)(v2, v5);
                sub_14322b7e0(v2, a3);
                local_48 = *(uint128_t *)a4;
                sub_14322b840(v2, &local_48);
                sub_14322b8c0(v2, v1); return;
            }
        }
    }
    return;
}
