#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454bb7d0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140155640.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1407b2900.h"

uint64_t sub_1454bb7d0(uint64_t a1, struct s_1454bb7d0_1 *a2)
{
    struct s_1454bb7d0_32 *v1;
    uint32_t v2, v4, v8, v12;
    uint64_t v3, v5, v10, v13;
    int32_t v6;
    void *v7, *v11;
    uint8_t v9;

    v1 = *(ptr_u *)&g_1499aaf70;
    a2->f0x800_32 = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (uint64_t)v2 - 1;
    v4 = v1->f0x30_32;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)v1->f0x0_64;
        v8 = ~*(uint32_u *)(v1->f0x28_64 + (v5 << 2)) & v4;
        v9 = v8 != 0;
        if (((v7 == NULL) | v9) != 0) {
            v10 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            goto continue_b2;
        }
        v11 = v7 + v1->f0x8_32 * (uint32_t)v5;
        v10 = sub_1407b2900(*(uint32_u *)(v11 + 44));
        if (v10 == a1) {
            v12 = v6 + 1;
            v13 = *(uint64_u *)(v11 + 8) & 0xfffffffffffffff0;
            a2->f0x800_32 = v12;
            *(uint64_u *)((void *)a2 + ((int64_t)v6 << 3)) = v13;
            v10 = v12;
            v6 = v12;
        }
    continue_b2:
        v5 = v5 + 1;
    } while ((v3 < 255 ? v3 : 255) + 1 != v5);
    return v10;
}
