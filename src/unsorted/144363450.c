#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144363450.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14011f4e0.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/144362d30.h"

void sub_144363450(struct s_144363450_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144363450_32 *v1;
    void *v2, *v6, *v12;
    uint32_t v3, v5, v7, v10;
    uint64_t v4, v8, v9;
    uint128_t v11, v13;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    local_48 = a3;
    v1 = (struct s_144363450_32 *)a1->f0x8_64;
    v2 = (void *)sub_1400ff260(v1->f0x10_64, v1->f0x18_16, a3);
    if (a3 == 0 || v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 4)(v2)   == 0) {
        return;
    }
    sub_144362d30((void *)a1 + 32, local_40, &local_44);
    v3 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v4 = v3 >> 4;
        v5 = v3 & 0xf;
        v6 = *(ptr_u *)local_40;
    } else {
        v6 = *(ptr_u *)local_40;
        v7 = v3 & 0xf;
        v4 = v3 >> 4;
        v8 = (v7 << 5) + (v4 * 528 + (uint64_t)v6);
        *(uint32_u *)(v8 + 16) = a2;
        *(uint32_u *)(v8 + 24) = 0;
        *(uint128_u *)(v8 + 32) = 0;
        v5 = v7;
    }
    v9 = (v5 << 5) + (v4 * 528 + (uint64_t)v6);
    sub_1406d25e0(v9 + 32, local_40, &local_48);
    if (*(uint8_t *)&local_40[16] == 1) {
        v10 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v10 & 0xf) << 2) + 16) = local_48;
    }
    ((void (*)(FD_ANYARGS))sub_14011f4e0)(v2,   &v11);
    v12 = (void *)(v9 + 28);
    if (as_f32((uint32_t)v11) > *(float_u *)v12) {
        ((void (*)(FD_ANYARGS))sub_14011f4e0)(v2,   &v13);
        *(uint32_u *)v12 = v13;
    }
    *(uint32_u *)(v9 + 24) = local_48;
    return;
}
