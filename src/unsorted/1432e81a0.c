#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e81a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140e44d30.h"
#include "unsorted/1432ce520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1432e81a0(uint32_t a1)
{
    void *v1, *v4, *v13, *v23;
    uint32_t v2, v5, v8, v12, v14, v16, v17, v20, v21, v22;
    uint8_t v3, v9, v10;
    uint64_t v6, v7, v11, v15, v18, v19;

    sub_140004b40(&g_14a4a0368);
    v1 = (void *)sub_1432ce520(&g_14a4a02f0, a1, 1);
    if (v1 == NULL) {
        sub_144d9dab0(&g_14a4a0368); return;
    }
    v2 = *(uint32_u *)&g_14a4a0340;
    v3 = (v2 == 0) | (a1 == 0);
    if (v3 != 0) {
        v4 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | v3);
    } else {
        v5 = v2 - 1;
        v6 = *(uint64_u *)&g_14a4a0348;
        v7 = v5 & a1;
        v4 = (void *)(v6 + (v7 << 4));
        v8 = *(uint32_u *)v4;
        v9 = v8 != 0;
        if (((v8 != a1) & v9) != 1) {
            v10 = v9;
        } else {
            for (;;) {
                v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v5;
                v11 = v7 << 4;
                v4 = (void *)(v6 + v11);
                v12 = *(uint32_u *)v4;
                v10 = v12 != 0;
                if (v12 == 0) break;
                if (v12 == a1) break;
            }
        }
        if (v10 != 0) {
            v13 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v4 - v6 + 16) >> 4) & v5) << 4));
            v14 = *(uint32_u *)v13;
            v15 = v2;
            v16 = v14;
            while (v16 != 0) {
                v17 = v15 - 1;
                v18 = (uint32_t)v15;
                v19 = ((uint64_t)(v16 & v17) << 4) + v6;
                if ((uint32_t)(((((uint64_t)v4 < v19 ? v18 : 0) << 4) + (uint64_t)v4 - v19) >> 4) >= (uint32_t)(((((uint64_t)v13 >= v19 ? 0 : v18) << 4) + (uint64_t)v13 - v19) >> 4)) {
                    v20 = v17;
                } else {
                    *(uint128_u *)v4 = *(uint128_u *)v13;
                    v21 = *(uint32_u *)&g_14a4a0340;
                    v6 = *(uint64_u *)&g_14a4a0348;
                    v20 = v21 - 1;
                    v15 = v21;
                    v4 = v13;
                }
                v13 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v13 - v6 + 16) >> 4) & v20) << 4));
                v22 = *(uint32_u *)v13;
                v16 = v22;
            }
            *(uint32_u *)v4 = 0;
            *(uint32_u *)&g_14a4a0344 = *(uint32_u *)&g_14a4a0344 - 1;
        }
    }
    v23 = *(ptr_u *)v1;
    VCALL(v23, 5)(v23, v4);
    sub_144d9c130(v1);
    sub_144d9dab0(&g_14a4a0368); return;
}
