#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bef260.h"
#include "unsorted/141d8e120.h"
#include "unsorted/141de9130.h"
#include "unsorted/141de9210.h"
#include "unsorted/1427717f0.h"
#include "unsorted/144d9a260.h"

void sub_145bef260(void *a1)
{
    uint32_t v1, v5, v9, v10, v11, v12, v14;
    uint64_t v2, v3, v4, v7;
    void *v6, *v8, *v13;
    struct s_145bef260_32 *v15;
    uint16_t v16;
    struct s_141de9210_0 *v17;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = *(uint32_u *)&g_1478a94dc;
    *(ptr_u *)&local_68[16] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_1478a94e0;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[24] = v2;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    do {
        v7 = *(uint64_u *)(*(uint64_u *)&local_68[24] + v3);
        if ((uint32_t)v4 != v5) {
            v8 = v6;
        } else {
            v9 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            if (v5 != 0) {
                memcpy(v8, v6, (uint64_t)v5 << 2);
            }
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(ptr_u *)&local_68[8] = v8;
            *(uint32_u *)local_68 = v9;
        }
        *(uint32_u *)&local_68[4] = v4 + 1;
        *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v4 << 2)) = (uint32_t)(v7 >> 32);
        v10 = *(uint32_u *)local_68;
        v11 = *(uint32_u *)&local_68[4];
        if (v11 != v10) {
            v6 = *(ptr_u *)&local_68[8];
            v5 = v10;
        } else {
            v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v6 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v13 = *(ptr_u *)&local_68[8];
            if (v11 != 0) {
                memcpy(v6, v13, (uint64_t)v11 << 2);
            }
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            *(ptr_u *)&local_68[8] = v6;
            *(uint32_u *)local_68 = v12;
            v5 = v12;
        }
        v14 = v11 + 1;
        v3 = v3 + 8;
        *(uint32_u *)&local_68[4] = v14;
        *(uint32_u *)(v6 + ((uint64_t)v11 << 2)) = v7;
        v4 = v14;
    } while ((uint64_t)v1 << 3 != v3);
    v15 = *(ptr_u *)&local_68[16];
    local_44 = 0xa08f1b32;
    sub_141de9130((void *)v15 + 48, &local_44, local_68);
    if (v15->f0x30_8 != 1) {
        v16 = v15->f0x40_16;
        if (v16 != 0) {
            v17 = (struct s_141de9210_0 *)v15->f0x38_64;
            sub_141de9210(v17, (void *)v17 + (uint64_t)v16 * 24, v16);
            v6 = *(ptr_u *)&local_68[8];
            v15->f0x30_8 = 1;
            *(uint32_u *)&local_68[4] = 0;
            if (v6 == NULL) {
                return;
            }
            sub_144d9c130(v6);
            return;
        }
        v15->f0x30_8 = 1;
    }
    *(uint32_u *)&local_68[4] = 0;
    sub_144d9c130(v6);
    return;
}
