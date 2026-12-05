#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308c420.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140551300.h"
#include "unsorted/140a96620.h"
#include "unsorted/14114da20.h"

int8_t sub_14308c420(struct s_14308c420_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_14308c420_32 *v3;

    v1 = a1->f0x170_32;
    if (v1 == 4) {
        return 0;
    }
    if (v1 == 5) {
        return a1->f0x20b_8 >> 7;
    }
    v2 = a1->f0x15c_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                return v3->f0x0_64 != 0;
            }
        }
    }
    return 0;
}

int8_t sub_14308c490(void *a1, uint16_t a2)
{
    struct s_14308c490_32 *v1;
    uint64_t v2, v9;
    uint32_t v3, v4, v5, v6;
    void *v7, *v8;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + v2);
        if (v3 == 0x1ffff) goto continue_14308c4c6;
        v4 = v3 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v3 ^ v5) > 0x1ffff || (v6 = v1->f0x30_32, (v5 & v6) != v6)) goto continue_14308c4c6;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) goto continue_14308c4c6;
        v8 = v7 + v4 * v1->f0x8_32;
        if ((uint8_t)sub_140a96620(v8) == 0) goto continue_14308c4c6;
        v9 = sub_14308c420(v8);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    continue_14308c4c6:
        v2 = v2 + 4;
    } while ((uint32_t)a2 << 2 != v2);
    return 0;
}

int8_t sub_14308c530(void *a1, uint16_t a2)
{
    struct s_14308c530_32 *v1;
    uint64_t v2, v9;
    uint32_t v3, v4, v5, v6;
    void *v7, *v8;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + v2);
        if (v3 == 0x1ffff) goto continue_14308c566;
        v4 = v3 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v3 ^ v5) > 0x1ffff || (v6 = v1->f0x30_32, (v5 & v6) != v6)) goto continue_14308c566;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) goto continue_14308c566;
        v8 = v7 + v4 * v1->f0x8_32;
        if ((uint8_t)sub_14114fcc0(v8) == 0) goto continue_14308c566;
        v9 = sub_14308c420(v8);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    continue_14308c566:
        v2 = v2 + 4;
    } while ((uint32_t)a2 << 2 != v2);
    return 0;
}
