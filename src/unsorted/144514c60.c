#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144514c60.h"
#include "unsorted/140096e60.h"
#include "unsorted/14025cfb0.h"
#include "unsorted/14092e9a0.h"
#include "unsorted/1413e8710.h"
#include "unsorted/142822e70.h"
#include "unsorted/142f65de0.h"
#include "unsorted/1436bd910.h"
#include "unsorted/145071840.h"
#include "unsorted/145338810.h"
#include "unsorted/145542460.h"

void sub_144514c60(uint32_t a1, uint32_t a2)
{
    struct s_1413e99f0_0 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5;
    struct s_144514c60_32 *v6;
    void *v7;
    uint8_t local_c8[16];
    uint32_t local_ac;
    uint8_t local_a8[18];
    uint8_t local_88[76];
    uint128_t local_38;

    v1 = (struct s_1413e99f0_0 *)sub_145542460();
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    *(ptr_u *)local_a8 = (void *)&g_146625d80;
    *(uint16_u *)&local_a8[16] = 0;
    sub_145071840(local_88);
    *(uint64_u *)&local_88[64] = 0;
    *(uint32_u *)&local_88[72] = 0;
    sub_14025cfb0(local_a8);
    *(uint32_u *)&local_88[64] = a2;
    v2 = sub_1413e99f0(v1, local_a8);
    if (v2 == 0) {
        v3 = *(uint32_u *)&local_88[64];
        *(uint32_u *)local_c8 = 0;
        if ((uint8_t)sub_142f6d370(v3, local_c8) != 0) {
            v4 = *(uint32_u *)local_c8;
            *(uint32_u *)&local_88[72] = v4;
        }
    } else {
        v5 = *(uint32_u *)v2;
        *(uint32_u *)&local_88[72] = v5;
    }
    v6 = (struct s_144514c60_32 *)sub_14092ea70(*(uint32_u *)&local_88[64]);
    if (v6 == NULL) {
        return;
    }
    *(uint128_t *)local_c8 = 0;
    v7 = (void *)v6->f0xb0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, local_c8)   == 0) {
        return;
    }
    local_38 = *(uint128_t *)local_c8;
    sub_145338810(local_88, &local_38);
    if (a1 == 0) {
        sub_1428251f0(v1, local_a8, 1);
    } else if (a1 == 1) {
        sub_1436be010(&local_ac);
        sub_142828bf0(v1, local_a8, local_ac);
    }
    return;
}
