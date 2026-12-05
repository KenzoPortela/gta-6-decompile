#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a30ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a7520.h"
#include "unsorted/140551300.h"
#include "unsorted/141a31000.h"
#include "unsorted/141a31080.h"
#include "unsorted/141a31170.h"
#include "unsorted/1430527d0.h"

void sub_141a30ed0(struct class_1463c0050 *a1, struct s_143059280_2 *a2, uint8_t a3)
{
    void *v1, *v11, *v12, *v13;
    uint16_t v2;
    uint64_t v3, v4;
    uint8_t v5;
    uint32_t v6, v8, v9, v10;
    struct s_141a30ed0_32 *v7;
    uint64_t local_48;

    v1 = (void *)a1->f0x138_64;
    v2 = a1->f0x140_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        local_48 = (uint64_t)a2;
        v4 = 0;
        v5 = 1;
        do {
            v6 = *(uint32_u *)(v1 + v4);
            if (v6 == 0x1ffff) goto continue_b9;
            v7 = *(ptr_u *)&g_14ab83d70;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) goto continue_b9;
            v11 = (void *)v7->f0x0_64;
            if (v11 == NULL) goto continue_b9;
            v12 = v11 + v8 * v7->f0x8_32;
            if ((uint8_t)sub_141a31080(a1, *(uint32_u *)(v12 + 348)) == 0) {
                sub_141a31000(v12, 1);
                v5 = 0;
            }
            v13 = v12 + 523;
            *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf3;
        continue_b9:
            v4 = v4 + 4;
        } while ((uint32_t)v2 << 2 != v4);
        if ((v5 & 1) == 0) {
            if ((a1->f0x531_8 & 2) != 0) {
                return;
            }
            sub_141a31170(a1->f0x138_64, a1->f0x140_16, 0); return;
        }
        v1 = (void *)a1->f0x138_64;
        v3 = a1->f0x140_16;
    }
    sub_143059280(v1, v3, a2, a3, 0);
    return;
}
