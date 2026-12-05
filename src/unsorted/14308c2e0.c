#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308c2e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140551300.h"
#include "unsorted/144d9a260.h"

void sub_14308c2e0(void *a1, uint16_t a2, struct s_14308c2e0_2 *a3, uint32_t a4)
{
    uint64_t v1, v10, v15;
    uint32_t v2, v4, v5, v6, v9, v12, v13;
    struct s_14308c2e0_32 *v3;
    void *v7, *v8, *v11, *v14;
    uint64_t local_48;

    a3->f0x4_32 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1 + v1);
        if (v2 == 0x1ffff) goto continue_b3;
        v3 = *(ptr_u *)&g_14ab83d70;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) goto continue_b3;
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) goto continue_b3;
        v8 = v7 + v4 * v3->f0x8_32;
        if (*(uint32_u *)(v8 + 200) != a4) goto continue_b3;
        v9 = a3->f0x4_32;
        if (v9 != a3->f0x0_32) {
            v10 = v9;
            v11 = (void *)a3->f0x8_64;
        } else {
            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
            v13 = a3->f0x4_32;
            if (v13 != 0) {
                v14 = (void *)a3->f0x8_64;
                local_48 = (uint64_t)v11;
                memcpy(v11, v14, (uint64_t)v13 << 3);
            }
            v15 = a3->f0x8_64;
            if (v15 != 0) {
                local_48 = (uint64_t)v11;
                sub_144d9c130(v15);
            }
            a3->f0x8_64 = (uint64_t)v11;
            a3->f0x0_32 = v12;
            v10 = a3->f0x4_32;
        }
        a3->f0x4_32 = v10 + 1;
        *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    continue_b3:
        v1 = v1 + 4;
    } while ((uint32_t)a2 << 2 != v1);
    return;
}
