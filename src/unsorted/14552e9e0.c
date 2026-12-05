#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552e9e0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140193d70.h"
#include "unsorted/144ed86d0.h"
#include "unsorted/144f6ad10.h"

void sub_14552e9e0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v14, v16, v18;
    struct s_14552e9e0_33 *v2;
    uint16_t v4, v19;
    struct s_14552e9e0_34 *v5;
    int16_t v6, v9, v13, v15;
    struct s_14552e9e0_35 *v7;
    void *v8, *v11, *v12;
    struct s_14552e9e0_36 *v10;
    uint8_t v17;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 176);
    if (v3 != (uint64_t)sub_144f6f700) {
        if ((uint8_t)((fn_t)v3)(v2, (uint32_t)a1 >> 16)   == 0) {
            return;
        }
    }
    if (v2->f0x170_64 == 0) {
        return;
    }
    v4 = (uint16_t)sub_140193d70(v2, a1, 1);
    if (v4 != 0xffff) {
        v5 = (struct s_14552e9e0_34 *)v2->f0x1a8_64;
        v6 = *(uint16_u *)(v5->f0x28_64 + ((uint32_t)((uint64_t)v4 * 5) << 4) + 72);
        if (v6 != -1) {
            v7 = (struct s_14552e9e0_35 *)v2->f0x170_64;
            v8 = (void *)v7->f0x180_64;
            v9 = *(uint16_u *)(v8 + ((uint64_t)(uint32_t)v6 << 1));
            if (v9 != -1) {
                *(uint8_t *)a2 = 0.0f > *(float_u *)(v7->f0x158_64 + (uint64_t)(uint32_t)v9 * 24);
                *(uint8_t *)a3 = 0;
                v10 = (struct s_14552e9e0_36 *)v7->f0x100_64;
                v11 = (void *)v5->f0x20_64;
                v12 = *(ptr_u *)(v10->f0x1a8_64 + 32);
                v13 = v6;
                do {
                    v14 = (int64_t)v13 * 112;
                    v15 = *(uint16_u *)(v12 + v14 + 22);
                    if (v15 == -1) {
                        v16 = sub_144ed86d0(v10);
                        v17 = (uint8_t)v16 ^ 1;
                    } else {
                        v18 = (uint32_t)v15;
                        v17 = *(uint16_u *)(v8 + (v18 << 1)) == 0xffff;
                    }
                    *(uint8_t *)a3 = v17;
                    v19 = *(uint16_u *)(v11 + v14 + 22);
                    if (v19 == 0xffff) {
                        return;
                    }
                    v13 = v19;
                } while (v17 == 0);
                return;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 1;
    return;
}
