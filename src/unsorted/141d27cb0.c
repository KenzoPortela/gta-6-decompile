#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d27cb0.h"
#include "unsorted/144d9a260.h"

void sub_141d27cb0(uint32_t a1)
{
    uint64_t v1, v5, v6, v12, v14, v16, v19;
    void *v2, *v4, *v7, *v8, *v9, *v10, *v11, *v13, *v15, *v17, *v18;
    uint32_t v3;
    uint32_t local_5c;

    v1 = a1;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_149e54184;
    v4 = *(ptr_u *)&g_149e54188;
    if (v3 != 0) {
        local_5c = a1;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        v7 = v2;
        do {
            if ((uint64_t)v2 + v6 == 0) goto continue_b6;
            v8 = v4 + v6;
            v9 = v2 + 16 + v6;
            *(uint64_u *)(v9 - 16) = *(uint64_u *)v8;
            v10 = v9 - 8;
            *(uint128_u *)v10 = 0;
            v11 = v8 + 8;
            v12 = *(uint64_u *)v11;
            if ((((uint32_t)v12 != 0) | ((uint32_t)(v12 >> 32) == 0)) != 1) {
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                v13 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v12 >> 32) << 3);
                *(ptr_u *)v9 = v13;
                if (v13 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v10 = (uint32_t)(v12 >> 32);
                memcpy(v13, *(uint64_u *)(v8 + 16), (uint64_t)*(uint32_u *)(v8 + 12) << 3);
                v14 = *(uint64_u *)v9;
                v9 = v7 + 16;
                *(uint64_u *)v10 = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            } else {
                *(uint64_u *)v10 = v12;
                *(uint64_u *)v11 = 0;
            }
            *(uint64_u *)v9 = 0;
            v15 = v8 + 16;
            *(uint64_u *)v9 = *(uint64_u *)v15;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)v11 = 0;
        continue_b6:
            v6 = v6 + 24;
            v7 = v7 + 24;
        } while (v5 != v6);
        v16 = 0;
        do {
            v17 = v4 + v16;
            *(uint32_u *)(v17 + 12) = 0;
            v18 = v17 + 16;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v17 + 8) = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 24;
        } while (v5 != v16);
        v4 = *(ptr_u *)&g_149e54188;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149e54188 = v2;
    *(uint32_u *)&g_149e54180 = a1;
    return;
}
