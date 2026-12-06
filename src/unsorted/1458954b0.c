#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458954b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14330bd10.h"
#include "unsorted/144da28f0.h"

void sub_1458954b0(uint64_t a1, struct s_1458954b0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8;
    struct s_1458954b0_33 *v2;
    struct s_1458954b0_32 *v3;
    struct s_1458954b0_34 *v7;

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1458954b0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a2->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((~v8 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    if (v2 != NULL && v7->f0x0_64 != 0) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            sub_14330bd10(a2); return;
        }
    }
    return;
}
