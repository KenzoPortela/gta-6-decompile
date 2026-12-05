#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142924ee0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1407ee900.h"

int8_t sub_142924ee0(struct s_142924ee0_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_142924ee0_32 *v2;
    void *v3, *v4, *v5;
    uint32_t v6, v7, v8;
    uint64_t v9;

    v1 = *(uint32_u *)&g_1476b8680;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = (void *)(uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 3));
    v4 = (void *)g_1476b8500;
    v5 = v3;
    do {
        v6 = *(uint32_u *)v4;
        if (v6 != 0x1ffff) {
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v2->f0x0_64 != 0) goto continue_142924f24;
        }
        if (*(uint32_u *)(v4 + 4) != 0) goto continue_142924f24;
        if (*(uint32_u *)(v4 + 8) != 0) goto continue_142924f24;
        if ((uint64_t)v4 == (uint64_t)v3 + (uint64_t)g_1476b8500) break;
        v8 = (uint32_t)(((uint64_t)v4 + 0xfffffffeb8947b00) >> 2) * 0xaaaaaaab;
        if (v8 == -1) break;
        v9 = (uint64_t)v8 * 12;
        *(uint32_u *)(g_1476b8508 + v9) = a1->f0x8_32;
        *(uint64_u *)(g_1476b8500 + v9) = a1->f0x0_64;
        *(uint32_u *)(g_1476b8684 + ((uint64_t)v8 << 2)) = a2;
        return 1;
    continue_142924f24:
        v4 = v4 + 12;
        v5 = v5 - 12;
    } while (v5 != NULL);
    return 0;
}
