#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ea4fe0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140c16380.h"
#include "unsorted/144d9a260.h"

int32_t sub_143ea4fe0(struct s_143ea4fe0_0 *a1, struct s_143ea4fe0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v6, *v10;
    uint64_t v3, v9, v13;
    struct s_143ea4fe0_32 *v4;
    uint32_t v5, v8, v11, v12;
    struct s_143ea4fe0_33 *v7;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        v5 = *(uint32_u *)a1->f0x8_64;
        if (v5 != 0 && (v6 = v4->f0x38_64, *(uint32_u *)(v6 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v6 + 8) != v5)) goto continue_b15;
        if (v4->f0x40_32 != a3 && a3 != 0xd7e2d44a && a3 != 0xa1212100) goto continue_b15;
        v7 = (struct s_143ea4fe0_33 *)a1->f0x0_64;
        v8 = v7->f0x4_32;
        if (v8 != v7->f0x0_32) {
            v9 = v8;
            v10 = (void *)v7->f0x8_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 4);
            v12 = v7->f0x4_32;
            if (v12 != 0) {
                memcpy(v10, v7->f0x8_64, (uint64_t)v12 << 4);
            }
            v13 = v7->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v7->f0x8_64 = (uint64_t)v10;
            v7->f0x0_32 = v11;
            v9 = v7->f0x4_32;
        }
        v7->f0x4_32 = v9 + 1;
        *(uint128_u *)(v10 + ((uint64_t)(uint32_t)v9 << 4)) = *(uint128_u *)((void *)v4 + 32);
        *(uint8_t *)a1->f0x10_64 = 1;
    continue_b15:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return 1;
}
