#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444eeff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/143076740.h"
#include "unsorted/14526e340.h"

uint128_t sub_1444eeff0(struct s_1444eeff0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    struct s_1444eeff0_32 *v3;
    struct s_1430846b0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444eeff0_32 *)((void * (*)(FD_ANYARGS))sub_14526e340)(local_20,   &xmm0);
        if (v3 != NULL) {
            v4 = (struct s_1430846b0_0 *)sub_140d6b730(v3->f0x9c_32, 0, 0);
            if (v4 != NULL) {
                return sub_1430846b0(v4, a2, (uint32_t)a3 << 1, -1.0f);
            }
        }
    }
    return xmm0;
}
