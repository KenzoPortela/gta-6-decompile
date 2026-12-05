#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455be3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"

uint128_t sub_1455be3d0(struct s_1455be3d0_0 *a1, struct s_1455be3d0_1 *a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a1 + 0x12338;
    v2 = ((uint128_t)a2->f0x10_64 ^ (uint128_t)a1->f0x12348_64) | (*(uint128_u *)a2 ^ *(uint128_u *)v1);
    if (v2 != 0) {
        a1->f0x12348_64 = a2->f0x10_64;
        *(uint128_u *)v1 = *(uint128_u *)a2;
        v3 = ((uint128_t)a1->f0x12348_64 ^ (uint128_t)a1->f0x123c8_64) | (*(uint128_u *)v1 ^ *(uint128_u *)((void *)a1 + 0x123b8));
        a1->f0x12520_64 = ((uint32_t)(v3 != 0) << 27) | (a1->f0x12520_64 & 0xfffffffff7ffffff);
        return v3;
    }
    return v2;
}
